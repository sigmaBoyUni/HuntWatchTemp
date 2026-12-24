#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Bindings {
				class BindingsGroup : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.CoreUtils.Bindings", "BindingsGroup", BNM::Image("Unity.XR.CoreUtils.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<Unity.XR.CoreUtils.Bindings.IEventBinding> */
					template <typename T = void* /*GENERICTYPE*/> T m_Bindings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Bindings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Unity.XR.CoreUtils.Bindings.IEventBinding> */
					void set_m_Bindings(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Bindings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddBinding(BNM::IL2CPP::Il2CppObject* binding) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binding);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearBinding(BNM::IL2CPP::Il2CppObject* binding) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBinding", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binding);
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
					template <typename T = void> T Clear() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
