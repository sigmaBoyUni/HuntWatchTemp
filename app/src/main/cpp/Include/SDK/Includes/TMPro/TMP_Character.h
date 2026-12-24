#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Character : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Character", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		
		
	};
}
