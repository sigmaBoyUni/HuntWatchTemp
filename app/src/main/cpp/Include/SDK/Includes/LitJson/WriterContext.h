#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class WriterContext : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "WriterContext", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Count() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_Count(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_InArray(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("InArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_InObject(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("InObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ExpectingValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectingValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_ExpectingValue(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ExpectingValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Padding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_Padding(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
