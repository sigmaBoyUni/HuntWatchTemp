#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Platform

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Platform", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T checkedOS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checkedOS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_checkedOS(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("checkedOS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T isMacOS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isMacOS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_isMacOS(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isMacOS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T isAix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isAix");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_isAix(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isAix");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T isIBMi() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isIBMi");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_isIBMi(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isIBMi");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T isFreeBSD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isFreeBSD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_isFreeBSD(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isFreeBSD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T isOpenBSD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isOpenBSD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_isOpenBSD(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isOpenBSD");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T uname(BNM::Types::nuint buf) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System::Platform::uname");
			return (T)__bnm__method__(buf);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckOS() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckOS", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsMacOS() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMacOS", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsFreeBSD() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFreeBSD", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsOpenBSD() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOpenBSD", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsIBMi() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIBMi", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsAix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAix", 0);
			return __bnm__method__();
		}
		
	};
}
