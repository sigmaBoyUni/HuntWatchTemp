#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		struct VFXOutputEventArgs
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VFXOutputEventArgs", BNM::Image("UnityEngine.VFXModule.dll"));
			}
			
			int $nameId$;
			BNM::IL2CPP::Il2CppObject* $eventAttribute$;
			
			
		};
	}
}
