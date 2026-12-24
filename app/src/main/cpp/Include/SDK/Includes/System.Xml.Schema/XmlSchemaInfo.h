#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Xml {
		namespace Schema {
			class XmlSchemaInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Xml.Schema", "XmlSchemaInfo", BNM::Image("System.Xml.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isDefault() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isDefault");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isDefault(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isDefault");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isNil() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isNil");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isNil(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isNil");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Xml.Schema.XmlSchemaElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T schemaElement() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("schemaElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Xml.Schema.XmlSchemaElement */
				void set_schemaElement(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("schemaElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Xml.Schema.XmlSchemaAttribute */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T schemaAttribute() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("schemaAttribute");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Xml.Schema.XmlSchemaAttribute */
				void set_schemaAttribute(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("schemaAttribute");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Xml.Schema.XmlSchemaType */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T schemaType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("schemaType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Xml.Schema.XmlSchemaType */
				void set_schemaType(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("schemaType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Xml.Schema.XmlSchemaSimpleType */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T memberType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Xml.Schema.XmlSchemaSimpleType */
				void set_memberType(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("memberType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Xml.Schema.XmlSchemaValidity */
				template <typename T = int> T validity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("validity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Xml.Schema.XmlSchemaValidity */
				void set_validity(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("validity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Xml.Schema.XmlSchemaContentType */
				template <typename T = int> T contentType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Xml.Schema.XmlSchemaContentType */
				void set_contentType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("contentType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
