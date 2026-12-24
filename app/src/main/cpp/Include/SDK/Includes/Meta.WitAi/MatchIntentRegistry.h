#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class MatchIntentRegistry

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "MatchIntentRegistry", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: Meta.WitAi.Utilities.DictionaryList`2<System.String,Meta.WitAi.RegisteredMatchIntent> */
			template <typename T = void* /*GENERICTYPE*/> static T registeredMethods() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("registeredMethods");
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Utilities.DictionaryList`2<System.String,Meta.WitAi.RegisteredMatchIntent> */
			static void set_registeredMethods(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("registeredMethods");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.WitAi.Utilities.DictionaryList`2<System.String,Meta.WitAi.RegisteredMatchIntent> */
			template <typename T = void* /*GENERICTYPE*/> static T get_RegisteredMethods() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RegisteredMethods", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RefreshAssemblies() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshAssemblies", 0);
				return __bnm__method__();
			}
			
		};
	}
}
