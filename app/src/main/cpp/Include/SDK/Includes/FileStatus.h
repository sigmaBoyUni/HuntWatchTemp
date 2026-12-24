#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FileStatus
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FileStatus", BNM::Image("mscorlib.dll"));
		}
		
		int Flags;
		int Mode;
		BNM::Types::uint Uid;
		BNM::Types::uint Gid;
		int64_t Size;
		int64_t ATime;
		int64_t ATimeNsec;
		int64_t MTime;
		int64_t MTimeNsec;
		int64_t CTime;
		int64_t CTimeNsec;
		int64_t BirthTime;
		int64_t BirthTimeNsec;
		int64_t Dev;
		int64_t Ino;
		BNM::Types::uint UserFlags;
		
		
	};
}
