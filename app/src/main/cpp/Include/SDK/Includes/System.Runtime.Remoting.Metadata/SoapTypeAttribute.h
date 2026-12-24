#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Metadata {
				class SoapTypeAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Metadata", "SoapTypeAttribute", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _useAttribute() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useAttribute");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__useAttribute(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useAttribute");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _xmlElementName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_xmlElementName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__xmlElementName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_xmlElementName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _xmlNamespace() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_xmlNamespace");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__xmlNamespace(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_xmlNamespace");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _xmlTypeName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_xmlTypeName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__xmlTypeName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_xmlTypeName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _xmlTypeNamespace() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_xmlTypeNamespace");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__xmlTypeNamespace(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_xmlTypeNamespace");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _isType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__isType(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _isElement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isElement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__isElement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isElement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_UseAttribute() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseAttribute", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_XmlElementName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlElementName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_XmlNamespace() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlNamespace", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_XmlTypeName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlTypeName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_XmlTypeNamespace() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlTypeNamespace", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsInteropXmlElement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInteropXmlElement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsInteropXmlType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInteropXmlType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetReflectionObject(BNM::IL2CPP::Il2CppObject* reflectionObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReflectionObject", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reflectionObject);
					}
					
				};
			}
		}
	}
}
