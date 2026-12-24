#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class WindowsConsoleDriver : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "WindowsConsoleDriver", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T inputHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_inputHandle(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("inputHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T outputHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outputHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_outputHandle(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("outputHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T defaultAttribute() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultAttribute");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set_defaultAttribute(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("defaultAttribute");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadKey(bool intercept) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](intercept);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsModifierKey(short virtualKeyCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsModifierKey", 1);
			return __bnm__method__(virtualKeyCode);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetStdHandle(int handle) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::WindowsConsoleDriver::GetStdHandle");
			return (T)__bnm__method__(handle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetConsoleScreenBufferInfo(BNM::Types::nuint handle, BNM::IL2CPP::Il2CppObject** info) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System::WindowsConsoleDriver::GetConsoleScreenBufferInfo");
			return (T)__bnm__method__(handle, info);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReadConsoleInput(BNM::Types::nuint handle, BNM::IL2CPP::Il2CppObject** record, int length, BNM::IL2CPP::Il2CppObject** nread) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System::WindowsConsoleDriver::ReadConsoleInput");
			return (T)__bnm__method__(handle, record, length, nread);
		}
		
	};
}
