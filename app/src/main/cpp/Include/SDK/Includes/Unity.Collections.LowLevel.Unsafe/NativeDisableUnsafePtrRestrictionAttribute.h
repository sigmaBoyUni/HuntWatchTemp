#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		namespace LowLevel {
			namespace Unsafe {
				class NativeDisableUnsafePtrRestrictionAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Collections.LowLevel.Unsafe", "NativeDisableUnsafePtrRestrictionAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					
					
				};
			}
		}
	}
}
