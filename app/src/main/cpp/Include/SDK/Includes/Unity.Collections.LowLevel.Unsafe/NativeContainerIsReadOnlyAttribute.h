#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		namespace LowLevel {
			namespace Unsafe {
				class NativeContainerIsReadOnlyAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Collections.LowLevel.Unsafe", "NativeContainerIsReadOnlyAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					
					
				};
			}
		}
	}
}
