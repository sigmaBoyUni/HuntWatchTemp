#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Bindings {
				namespace Variables {
					struct BindableVariableTaskState$1
					{
						static BNM::Class StaticClass() {
							return BNM::Class("Unity.XR.CoreUtils.Bindings.Variables", "BindableVariableTaskState`1", BNM::Image("Unity.XR.CoreUtils.dll"));
						}
						
						void* /*GENERICTYPE*/ m_Tcs;
						void* m_AwaitState;
						void* /*GENERICTYPE*/ m_BindableVariable;
						
						
					};
				}
			}
		}
	}
}
