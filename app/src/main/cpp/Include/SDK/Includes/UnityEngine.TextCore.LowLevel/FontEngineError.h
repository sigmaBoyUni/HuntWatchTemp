#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef Invalid_File_Path
#undef Invalid_File_Format
#undef Invalid_File_Structure
#undef Invalid_File
#undef Invalid_Table
#undef Invalid_Glyph_Index
#undef Invalid_Character_Code
#undef Invalid_Pixel_Size
#undef Invalid_Library
#undef Invalid_Face
#undef Invalid_Library_or_Face
#undef Atlas_Generation_Cancelled
#undef Invalid_SharedTextureData
#undef OpenTypeLayoutLookup_Mismatch
namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			enum class FontEngineError : int
			{
				Success = 0,
				Invalid_File_Path = 1,
				Invalid_File_Format = 2,
				Invalid_File_Structure = 3,
				Invalid_File = 4,
				Invalid_Table = 8,
				Invalid_Glyph_Index = 16,
				Invalid_Character_Code = 17,
				Invalid_Pixel_Size = 23,
				Invalid_Library = 33,
				Invalid_Face = 35,
				Invalid_Library_or_Face = 41,
				Atlas_Generation_Cancelled = 100,
				Invalid_SharedTextureData = 101,
				OpenTypeLayoutLookup_Mismatch = 116
			};
		}
	}
}
