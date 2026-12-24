#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Decoder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Decoder", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lastByte() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastByte");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lastByte(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastByte");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T lastChar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastChar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		void set_lastChar(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("lastChar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
