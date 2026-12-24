#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Bindings {
				struct EventBinding
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.CoreUtils.Bindings", "EventBinding", BNM::Image("Unity.XR.CoreUtils.dll"));
					}
					
					BNM::IL2CPP::Il2CppObject* $BindAction$;
					BNM::IL2CPP::Il2CppObject* $UnbindAction$;
					bool m_IsBound;
					
					
				};
			}
		}
	}
}
