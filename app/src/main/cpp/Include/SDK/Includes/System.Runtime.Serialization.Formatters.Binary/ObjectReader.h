#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class ObjectReader : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "ObjectReader", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.IO.Stream */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_stream() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_stream");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.IO.Stream */
						void set_m_stream(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_stream");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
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
						/* @brief Orig Type: System.Runtime.Serialization.ObjectManager */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_objectManager() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_objectManager");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.ObjectManager */
						void set_m_objectManager(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_objectManager");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalFE */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T formatterEnums() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formatterEnums");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalFE */
						void set_formatterEnums(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("formatterEnums");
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
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T topId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("topId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_topId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("topId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T bSimpleAssembly() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bSimpleAssembly");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_bSimpleAssembly(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bSimpleAssembly");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T handlerObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handlerObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_handlerObject(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handlerObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_topObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_topObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_m_topObject(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_topObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Remoting.Messaging.Header[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T headers() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headers");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Remoting.Messaging.Header[] */
						void set_headers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("headers");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Remoting.Messaging.HeaderHandler */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T handler() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handler");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Remoting.Messaging.HeaderHandler */
						void set_handler(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handler");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerObjectInfoInit */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T serObjectInfoInit() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serObjectInfoInit");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SerObjectInfoInit */
						void set_serObjectInfoInit(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serObjectInfoInit");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.IFormatterConverter */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_formatterConverter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_formatterConverter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.IFormatterConverter */
						void set_m_formatterConverter(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_formatterConverter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T stack() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stack");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						void set_stack(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stack");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T valueFixupStack() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueFixupStack");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						void set_valueFixupStack(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("valueFixupStack");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T crossAppDomainArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crossAppDomainArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object[] */
						void set_crossAppDomainArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("crossAppDomainArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T bFullDeserialization() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bFullDeserialization");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_bFullDeserialization(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bFullDeserialization");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T bOldFormatDetected() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bOldFormatDetected");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_bOldFormatDetected(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bOldFormatDetected");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.IntSizedArray */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T valTypeObjectIdTable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valTypeObjectIdTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.IntSizedArray */
						void set_valTypeObjectIdTable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("valTypeObjectIdTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.NameCache */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T typeCache() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeCache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.NameCache */
						void set_typeCache(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("typeCache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T previousAssemblyString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousAssemblyString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_previousAssemblyString(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("previousAssemblyString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T previousName() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_previousName(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("previousName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T previousType() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						void set_previousType(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("previousType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ValueFixupStack() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValueFixupStack", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TopObject() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TopObject", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_TopObject(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TopObject", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* serParser, bool fCheck) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handler, serParser, fCheck);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T HasSurrogate(BNM::MonoType* t) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasSurrogate", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T CheckSerializable(BNM::MonoType* t) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSerializable", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitFullDeserialization() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitFullDeserialization", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T CrossAppDomainArray(int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossAppDomainArray", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateReadObjectInfo(BNM::MonoType* objectType) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateReadObjectInfo", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateReadObjectInfo_1(BNM::MonoType* objectType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberTypes) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateReadObjectInfo", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, memberNames, memberTypes);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Parse(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseError(BNM::IL2CPP::Il2CppObject* processing, BNM::IL2CPP::Il2CppObject* onStack) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseError", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](processing, onStack);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseSerializedStreamHeader(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseSerializedStreamHeader", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseSerializedStreamHeaderEnd(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseSerializedStreamHeaderEnd", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseObject(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseObject", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseObjectEnd(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseObjectEnd", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseArray(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseArray", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T NextRectangleMap(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextRectangleMap", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseArrayMember(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseArrayMember", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseArrayMemberEnd(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseArrayMemberEnd", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseMember(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseMember", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseMemberEnd(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseMemberEnd", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ParseString(BNM::IL2CPP::Il2CppObject* pr, BNM::IL2CPP::Il2CppObject* parentPr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseString", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr, parentPr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RegisterObject(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* pr, BNM::IL2CPP::Il2CppObject* objectPr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterObject", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, pr, objectPr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RegisterObject_1(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* pr, BNM::IL2CPP::Il2CppObject* objectPr, bool bIsString) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterObject", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, pr, objectPr, bIsString);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T GetId(int64_t objectId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetId", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectId);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T Bind(BNM::Structures::Mono::String* assemblyString, BNM::Structures::Mono::String* typeString) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bind", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemblyString, typeString);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T FastBindToType(BNM::Structures::Mono::String* assemblyName, BNM::Structures::Mono::String* typeName) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastBindToType", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemblyName, typeName);
						}
						/* @brief Orig Type: System.Reflection.Assembly */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T ResolveSimpleAssemblyName(BNM::IL2CPP::Il2CppObject* assemblyName) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveSimpleAssemblyName", 1);
							return __bnm__method__(assemblyName);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T GetSimplyNamedTypeFromAssembly(BNM::IL2CPP::Il2CppObject* assm, BNM::Structures::Mono::String* typeName, BNM::IL2CPP::Il2CppObject* type) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSimplyNamedTypeFromAssembly", 3);
							return __bnm__method__(assm, typeName, type);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T GetType(BNM::IL2CPP::Il2CppObject* assemblyInfo, BNM::Structures::Mono::String* name) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemblyInfo, name);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T CheckTypeForwardedTo(BNM::IL2CPP::Il2CppObject* sourceAssembly, BNM::IL2CPP::Il2CppObject* destAssembly, BNM::MonoType* resolvedType) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTypeForwardedTo", 3);
							return __bnm__method__(sourceAssembly, destAssembly, resolvedType);
						}
						
					};
				}
			}
		}
	}
}
