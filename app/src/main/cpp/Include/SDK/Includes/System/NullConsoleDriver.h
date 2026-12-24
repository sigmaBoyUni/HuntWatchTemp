#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class NullConsoleDriver : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "NullConsoleDriver", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EmptyConsoleKeyInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyConsoleKeyInfo");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ConsoleKeyInfo */
		static void set_EmptyConsoleKeyInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EmptyConsoleKeyInfo");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadKey(bool intercept) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](intercept);
		}
		
	};
}
