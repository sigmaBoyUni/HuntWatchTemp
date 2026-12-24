#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			struct FontEngineUtilities
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.LowLevel", "FontEngineUtilities", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
				}
				
				
				
			};
		}
	}
}
