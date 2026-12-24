#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Xml {
		class XmlDocument : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Xml", "XmlDocument", BNM::Image("System.Xml.dll"));
			}
			
			/* @brief Orig Type: System.Xml.EmptyEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EmptyEnumerator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyEnumerator");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Xml.EmptyEnumerator */
			static void set_EmptyEnumerator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EmptyEnumerator");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Xml.Schema.IXmlSchemaInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NotKnownSchemaInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotKnownSchemaInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Xml.Schema.IXmlSchemaInfo */
			static void set_NotKnownSchemaInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NotKnownSchemaInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Xml.Schema.IXmlSchemaInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ValidSchemaInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValidSchemaInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Xml.Schema.IXmlSchemaInfo */
			static void set_ValidSchemaInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ValidSchemaInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Xml.Schema.IXmlSchemaInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InvalidSchemaInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidSchemaInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Xml.Schema.IXmlSchemaInfo */
			static void set_InvalidSchemaInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InvalidSchemaInfo");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
