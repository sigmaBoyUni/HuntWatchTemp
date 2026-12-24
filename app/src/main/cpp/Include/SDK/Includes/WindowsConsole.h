#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WindowsConsole : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WindowsConsole", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ctrlHandlerAdded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ctrlHandlerAdded");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_ctrlHandlerAdded(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ctrlHandlerAdded");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Console/WindowsConsole/WindowsCancelHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cancelHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cancelHandler");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Console/WindowsConsole/WindowsCancelHandler */
		static void set_cancelHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cancelHandler");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetConsoleCP() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::WindowsConsole::GetConsoleCP");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetConsoleOutputCP() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::WindowsConsole::GetConsoleOutputCP");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoWindowsConsoleCancelEvent(int keyCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoWindowsConsoleCancelEvent", 1);
			return __bnm__method__(keyCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetInputCodePage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputCodePage", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetOutputCodePage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOutputCodePage", 0);
			return __bnm__method__();
		}
		
	};
}
