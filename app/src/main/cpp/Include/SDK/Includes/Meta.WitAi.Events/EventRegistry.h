#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			class EventRegistry : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Events", "EventRegistry", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T _overriddenCallbacks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_overriddenCallbacks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
				void set__overriddenCallbacks(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_overriddenCallbacks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T _overriddenCallbacksHash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_overriddenCallbacksHash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
				void set__overriddenCallbacksHash(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_overriddenCallbacksHash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T get_OverriddenCallbacks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OverriddenCallbacks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterOverriddenCallback(BNM::Structures::Mono::String* callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterOverriddenCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveOverriddenCallback(BNM::Structures::Mono::String* callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveOverriddenCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsCallbackOverridden(BNM::Structures::Mono::String* callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCallbackOverridden", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				
			};
		}
	}
}
