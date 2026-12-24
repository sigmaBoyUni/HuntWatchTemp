#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class SoapServices : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "SoapServices", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _xmlTypes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_xmlTypes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set__xmlTypes(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_xmlTypes");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _xmlElements() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_xmlElements");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set__xmlElements(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_xmlElements");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _soapActions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_soapActions");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set__soapActions(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_soapActions");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _soapActionsMethods() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_soapActionsMethods");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set__soapActionsMethods(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_soapActionsMethods");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _typeInfos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_typeInfos");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set__typeInfos(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_typeInfos");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_XmlNsForClrTypeWithAssembly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlNsForClrTypeWithAssembly", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_XmlNsForClrTypeWithNs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlNsForClrTypeWithNs", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_XmlNsForClrTypeWithNsAndAssembly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlNsForClrTypeWithNsAndAssembly", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T CodeXmlNamespaceForClrTypeNamespace(BNM::Structures::Mono::String* typeNamespace, BNM::Structures::Mono::String* assemblyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CodeXmlNamespaceForClrTypeNamespace", 2);
					return __bnm__method__(typeNamespace, assemblyName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetNameKey(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* namspace) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameKey", 2);
					return __bnm__method__(name, namspace);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetAssemblyName(BNM::IL2CPP::Il2CppObject* mb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssemblyName", 1);
					return __bnm__method__(mb);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetXmlElementForInteropType(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject** xmlElement, BNM::IL2CPP::Il2CppObject** xmlNamespace) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetXmlElementForInteropType", 3);
					return __bnm__method__(type, xmlElement, xmlNamespace);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetXmlNamespaceForMethodCall(BNM::IL2CPP::Il2CppObject* mb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetXmlNamespaceForMethodCall", 1);
					return __bnm__method__(mb);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetXmlNamespaceForMethodResponse(BNM::IL2CPP::Il2CppObject* mb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetXmlNamespaceForMethodResponse", 1);
					return __bnm__method__(mb);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetXmlTypeForInteropType(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject** xmlType, BNM::IL2CPP::Il2CppObject** xmlTypeNamespace) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetXmlTypeForInteropType", 3);
					return __bnm__method__(type, xmlType, xmlTypeNamespace);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PreLoad(BNM::IL2CPP::Il2CppObject* assembly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreLoad", 1);
					return __bnm__method__(assembly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PreLoad_1(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreLoad", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterInteropXmlElement(BNM::Structures::Mono::String* xmlElement, BNM::Structures::Mono::String* xmlNamespace, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteropXmlElement", 3);
					return __bnm__method__(xmlElement, xmlNamespace, type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterInteropXmlType(BNM::Structures::Mono::String* xmlType, BNM::Structures::Mono::String* xmlTypeNamespace, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteropXmlType", 3);
					return __bnm__method__(xmlType, xmlTypeNamespace, type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T EncodeNs(BNM::Structures::Mono::String* ns) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeNs", 1);
					return __bnm__method__(ns);
				}
				
			};
		}
	}
}
