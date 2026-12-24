#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Layouts {
			struct InputDeviceBuilder
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Layouts", "InputDeviceBuilder", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Device;
				BNM::IL2CPP::Il2CppObject* m_LayoutCacheRef;
				void* /*GENERICTYPE*/ m_ChildControlOverrides;
				void* /*GENERICTYPE*/ m_StateOffsetToControlMap;
				BNM::IL2CPP::Il2CppObject* m_StringBuilder;
				static BNM::Types::uint kSizeForControlUsingStateFromOtherControl;
				static UnityEngine::InputSystem::Layouts::InputDeviceBuilder* s_Instance;
				static int s_InstanceRef;
				
				
			};
		}
	}
}
