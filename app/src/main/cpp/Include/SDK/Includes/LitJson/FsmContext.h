#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class FsmContext : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "FsmContext", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Return() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Return");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_Return(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Return");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NextState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NextState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_NextState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NextState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LitJson.Lexer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T L() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("L");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.Lexer */
		void set_L(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("L");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T StateStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StateStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_StateStack(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StateStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
