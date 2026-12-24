#pragma once
#include <BNMIncludes.hpp>

#undef DownloadFile
#undef ListDirectory
#undef ListDirectoryDetails
#undef UploadFile
#undef UploadFileUnique
#undef AppendFile
#undef DeleteFile
#undef GetDateTimestamp
#undef GetFileSize
#undef Rename
#undef MakeDirectory
#undef RemoveDirectory
#undef PrintWorkingDirectory
#undef Other
namespace System {
	namespace Net {
		enum class FtpOperation : int
		{
			DownloadFile = 0,
			ListDirectory = 1,
			ListDirectoryDetails = 2,
			UploadFile = 3,
			UploadFileUnique = 4,
			AppendFile = 5,
			DeleteFile = 6,
			GetDateTimestamp = 7,
			GetFileSize = 8,
			Rename = 9,
			MakeDirectory = 10,
			RemoveDirectory = 11,
			PrintWorkingDirectory = 12,
			Other = 13
		};
	}
}
