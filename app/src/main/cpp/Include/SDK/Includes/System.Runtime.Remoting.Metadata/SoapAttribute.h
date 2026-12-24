#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Metadata {
				class SoapAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Metadata", "SoapAttribute", BNM::Image("mscorlib.dll"));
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
					template <typename T = BNM::Structures::Mono::String*> T ProtXmlNamespace() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProtXmlNamespace");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_ProtXmlNamespace(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ProtXmlNamespace");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ReflectInfo() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReflectInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set_ReflectInfo(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ReflectInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_UseAttribute() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseAttribute", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_XmlNamespace() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_XmlNamespace", 0);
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
