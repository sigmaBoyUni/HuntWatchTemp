#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Metadata {
				class SoapFieldAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Metadata", "SoapFieldAttribute", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _elementName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_elementName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__elementName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_elementName");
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
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_XmlElementName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlElementName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsInteropXmlElement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInteropXmlElement", 0);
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
