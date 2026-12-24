#pragma once
#include <BNMIncludes.hpp>

#undef Adding_Started
#undef Adding_AfterAddEntry
#undef Adding_Completed
#undef Reading_Started
#undef Reading_BeforeReadEntry
#undef Reading_AfterReadEntry
#undef Reading_Completed
#undef Reading_ArchiveBytesRead
#undef Saving_Started
#undef Saving_BeforeWriteEntry
#undef Saving_AfterWriteEntry
#undef Saving_Completed
#undef Saving_AfterSaveTempArchive
#undef Saving_BeforeRenameTempArchive
#undef Saving_AfterRenameTempArchive
#undef Saving_AfterCompileSelfExtractor
#undef Saving_EntryBytesRead
#undef Extracting_BeforeExtractEntry
#undef Extracting_AfterExtractEntry
#undef Extracting_ExtractEntryWouldOverwrite
#undef Extracting_EntryBytesWritten
#undef Extracting_BeforeExtractAll
#undef Extracting_AfterExtractAll
#undef Error_Saving
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class ZipProgressEventType : int
			{
				Adding_Started = 0,
				Adding_AfterAddEntry = 1,
				Adding_Completed = 2,
				Reading_Started = 3,
				Reading_BeforeReadEntry = 4,
				Reading_AfterReadEntry = 5,
				Reading_Completed = 6,
				Reading_ArchiveBytesRead = 7,
				Saving_Started = 8,
				Saving_BeforeWriteEntry = 9,
				Saving_AfterWriteEntry = 10,
				Saving_Completed = 11,
				Saving_AfterSaveTempArchive = 12,
				Saving_BeforeRenameTempArchive = 13,
				Saving_AfterRenameTempArchive = 14,
				Saving_AfterCompileSelfExtractor = 15,
				Saving_EntryBytesRead = 16,
				Extracting_BeforeExtractEntry = 17,
				Extracting_AfterExtractEntry = 18,
				Extracting_ExtractEntryWouldOverwrite = 19,
				Extracting_EntryBytesWritten = 20,
				Extracting_BeforeExtractAll = 21,
				Extracting_AfterExtractAll = 22,
				Error_Saving = 23
			};
		}
	}
}
