#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class BinaryFormatter : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "BinaryFormatter", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.ISurrogateSelector */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_surrogates() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_surrogates");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.ISurrogateSelector */
						void set_m_surrogates(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_surrogates");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.StreamingContext */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_context() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_context");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.StreamingContext */
						void set_m_context(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_context");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.SerializationBinder */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_binder() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_binder");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.SerializationBinder */
						void set_m_binder(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_binder");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.FormatterTypeStyle */
						template <typename T = int> T m_typeFormat() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_typeFormat");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.FormatterTypeStyle */
						void set_m_typeFormat(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_typeFormat");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.FormatterAssemblyStyle */
						template <typename T = int> T m_assemblyFormat() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_assemblyFormat");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.FormatterAssemblyStyle */
						void set_m_assemblyFormat(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_assemblyFormat");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.TypeFilterLevel */
						template <typename T = int> T m_securityLevel() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_securityLevel");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.TypeFilterLevel */
						void set_m_securityLevel(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_securityLevel");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_crossAppDomainArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_crossAppDomainArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object[] */
						void set_m_crossAppDomainArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_crossAppDomainArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Runtime.Serialization.Formatters.Binary.TypeInformation> */
						template <typename T = void* /*GENERICTYPE*/> static T typeNameCache() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeNameCache");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Runtime.Serialization.Formatters.Binary.TypeInformation> */
						static void set_typeNameCache(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("typeNameCache");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_AssemblyFormat(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AssemblyFormat", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_SurrogateSelector(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SurrogateSelector", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize(BNM::IL2CPP::Il2CppObject* serializationStream) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationStream);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize_1(BNM::IL2CPP::Il2CppObject* serializationStream, BNM::IL2CPP::Il2CppObject* handler, bool fCheck) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationStream, handler, fCheck);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize_2(BNM::IL2CPP::Il2CppObject* serializationStream, BNM::IL2CPP::Il2CppObject* handler) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationStream, handler);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* serializationStream, BNM::IL2CPP::Il2CppObject* graph) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationStream, graph);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Serialize_1(BNM::IL2CPP::Il2CppObject* serializationStream, BNM::IL2CPP::Il2CppObject* graph, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* headers) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationStream, graph, headers);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Serialize_2(BNM::IL2CPP::Il2CppObject* serializationStream, BNM::IL2CPP::Il2CppObject* graph, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* headers, bool fCheck) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationStream, graph, headers, fCheck);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.TypeInformation */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTypeInformation(BNM::MonoType* type) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeInformation", 1);
							return __bnm__method__(type);
						}
						
					};
				}
			}
		}
	}
}
