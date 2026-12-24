#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HeaderInfoTable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HeaderInfoTable", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T HeaderHashTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HeaderHashTable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set_HeaderHashTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HeaderHashTable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HeaderInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnknownHeaderInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnknownHeaderInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HeaderInfo */
			static void set_UnknownHeaderInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnknownHeaderInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HeaderParser */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SingleParser() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SingleParser");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HeaderParser */
			static void set_SingleParser(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SingleParser");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HeaderParser */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MultiParser() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MultiParser");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HeaderParser */
			static void set_MultiParser(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MultiParser");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ParseSingleValue(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseSingleValue", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ParseMultiValue(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseMultiValue", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.HeaderInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			
		};
	}
}
