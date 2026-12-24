#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Bindings {
				namespace Variables {
					class BindableVariable$1 : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Unity.XR.CoreUtils.Bindings.Variables", "BindableVariable`1", BNM::Image("Unity.XR.CoreUtils.dll"));
						}
						
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T ValueEquals(void* other) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValueEquals", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
						}
						
					};
				}
			}
		}
	}
}
