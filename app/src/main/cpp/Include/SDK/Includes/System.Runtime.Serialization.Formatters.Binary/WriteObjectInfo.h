#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class WriteObjectInfo : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "WriteObjectInfo", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T objectInfoId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectInfoId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_objectInfoId(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("objectInfoId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T obj() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obj");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_obj(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("obj");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T objectType() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						void set_objectType(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("objectType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T isSi() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isSi");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_isSi(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isSi");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T isNamed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isNamed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_isNamed(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isNamed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T isTyped() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isTyped");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_isTyped(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isTyped");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T isArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_isArray(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T si() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("si");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.SerializationInfo */
						void set_si(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("si");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerObjectInfoCache */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T cache() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SerObjectInfoCache */
						void set_cache(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memberData() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberData");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object[] */
						void set_memberData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memberData");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T serializationSurrogate() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializationSurrogate");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
						void set_serializationSurrogate(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serializationSurrogate");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.StreamingContext */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T context() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.StreamingContext */
						void set_context(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("context");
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
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T objectId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_objectId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("objectId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T assemId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_assemId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("assemId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T binderTypeName() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binderTypeName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_binderTypeName(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("binderTypeName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T binderAssemblyString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binderAssemblyString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_binderAssemblyString(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("binderAssemblyString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ObjectEnd() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ObjectEnd", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InternalInit() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalInit", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.WriteObjectInfo */
						template <typename T = System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*> static T Serialize(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* serObjectInfoInit, BNM::IL2CPP::Il2CppObject* converter, BNM::IL2CPP::Il2CppObject* objectWriter, BNM::IL2CPP::Il2CppObject* binder) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 7);
							return __bnm__method__(obj, surrogateSelector, context, serObjectInfoInit, converter, objectWriter, binder);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitSerialize(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* serObjectInfoInit, BNM::IL2CPP::Il2CppObject* converter, BNM::IL2CPP::Il2CppObject* objectWriter, BNM::IL2CPP::Il2CppObject* binder) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitSerialize", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, surrogateSelector, context, serObjectInfoInit, converter, objectWriter, binder);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.WriteObjectInfo */
						template <typename T = System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*> static T Serialize_1(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* serObjectInfoInit, BNM::IL2CPP::Il2CppObject* converter, BNM::IL2CPP::Il2CppObject* binder) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 6);
							return __bnm__method__(objectType, surrogateSelector, context, serObjectInfoInit, converter, binder);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitSerialize_1(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* serObjectInfoInit, BNM::IL2CPP::Il2CppObject* converter, BNM::IL2CPP::Il2CppObject* binder) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitSerialize", 6);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, surrogateSelector, context, serObjectInfoInit, converter, binder);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitSiWrite() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitSiWrite", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T CheckTypeForwardedFrom(BNM::IL2CPP::Il2CppObject* cache, BNM::MonoType* objectType, BNM::Structures::Mono::String* binderAssemblyString) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTypeForwardedFrom", 3);
							return __bnm__method__(cache, objectType, binderAssemblyString);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitNoMembers() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitNoMembers", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitMemberInfo() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitMemberInfo", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T GetTypeFullName() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeFullName", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T GetAssemblyString() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssemblyString", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InvokeSerializationBinder(BNM::IL2CPP::Il2CppObject* binder) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeSerializationBinder", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binder);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T GetMemberType(BNM::IL2CPP::Il2CppObject* objMember) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemberType", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objMember);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T GetMemberInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** outMemberNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** outMemberTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** outMemberData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemberInfo", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outMemberNames, outMemberTypes, outMemberData);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.WriteObjectInfo */
						template <typename T = System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*> static T GetObjectInfo(BNM::IL2CPP::Il2CppObject* serObjectInfoInit) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectInfo", 1);
							return __bnm__method__(serObjectInfoInit);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T PutObjectInfo(BNM::IL2CPP::Il2CppObject* serObjectInfoInit, System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* objectInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutObjectInfo", 2);
							return __bnm__method__(serObjectInfoInit, objectInfo);
						}
						
					};
				}
			}
		}
	}
}
