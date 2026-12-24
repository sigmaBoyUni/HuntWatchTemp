#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Bindings {
				namespace Variables {
					struct BindableVariableTaskPredicate$1
					{
						static BNM::Class StaticClass() {
							return BNM::Class("Unity.XR.CoreUtils.Bindings.Variables", "BindableVariableTaskPredicate`1", BNM::Image("Unity.XR.CoreUtils.dll"));
						}
						
						void* /*GENERICTYPE*/ m_Tcs;
						void* /*GENERICTYPE*/ m_AwaitPredicate;
						void* /*GENERICTYPE*/ m_BindableVariable;
						
						
					};
				}
			}
		}
	}
}
