#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class OdinDefineSymbols : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "OdinDefineSymbols", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SIRENIX_INTERNAL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SIRENIX_INTERNAL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_SIRENIX_INTERNAL(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SIRENIX_INTERNAL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ODIN_ASSET_STORE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ODIN_ASSET_STORE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ODIN_ASSET_STORE(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ODIN_ASSET_STORE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ODIN_TRIAL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ODIN_TRIAL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ODIN_TRIAL(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ODIN_TRIAL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ODIN_EDUCATIONAL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ODIN_EDUCATIONAL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ODIN_EDUCATIONAL(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ODIN_EDUCATIONAL");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
