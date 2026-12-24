#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Bindings {
				class IEventBinding
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.CoreUtils.Bindings", "IEventBinding", BNM::Image("Unity.XR.CoreUtils.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsBound() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBound", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Bind() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bind", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Unbind() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unbind", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearBinding() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBinding", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
