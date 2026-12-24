#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ByteMatcher : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ByteMatcher", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Hashtable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T map() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("map");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Hashtable */
		void set_map(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("map");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Hashtable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T starts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("starts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Hashtable */
		void set_starts(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("starts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddMapping(int key, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMapping", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Sort() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StartsWith(int c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartsWith", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.TermInfoStrings */
		template <typename T = int> T Match(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int length, BNM::IL2CPP::Il2CppObject** used) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, length, used);
		}
		
	};
}
