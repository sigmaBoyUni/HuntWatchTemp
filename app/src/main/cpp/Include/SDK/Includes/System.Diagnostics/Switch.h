#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class Switch : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "Switch", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T description() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("description");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_description(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("description");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T displayName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("displayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_displayName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("displayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T switchValueString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("switchValueString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_switchValueString(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("switchValueString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T defaultValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_defaultValue(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("defaultValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.WeakReference> */
			template <typename T = void* /*GENERICTYPE*/> static T switches() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("switches");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.WeakReference> */
			static void set_switches(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("switches");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_LastCollectionCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LastCollectionCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_LastCollectionCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_LastCollectionCount");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T _pruneCachedSwitches() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_pruneCachedSwitches", 0);
				return __bnm__method__();
			}
			
		};
	}
}
