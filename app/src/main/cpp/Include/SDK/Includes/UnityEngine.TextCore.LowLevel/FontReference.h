#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			struct FontReference
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.LowLevel", "FontReference", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
				}
				
				BNM::Structures::Mono::String* familyName;
				BNM::Structures::Mono::String* styleName;
				int faceIndex;
				BNM::Structures::Mono::String* filePath;
				
				
			};
		}
	}
}
