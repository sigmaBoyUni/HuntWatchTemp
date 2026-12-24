#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LogEntry : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LogEntry", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T TotalIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TotalIndex");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_TotalIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TotalIndex");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _Message() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Message");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__Message(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_Message");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LogType */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Type() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LogType */
		void set_Type(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Trace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Trace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_Trace(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Trace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T forwarded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forwarded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_forwarded(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("forwarded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T repeatCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("repeatCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_repeatCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("repeatCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T filtered() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("filtered");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_filtered(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("filtered");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T index() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("index");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_index(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("index");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Message() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Message", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
