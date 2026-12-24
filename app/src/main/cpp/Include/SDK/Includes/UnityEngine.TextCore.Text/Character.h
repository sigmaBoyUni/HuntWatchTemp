#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class Character : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "Character", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				
				
			};
		}
	}
}
