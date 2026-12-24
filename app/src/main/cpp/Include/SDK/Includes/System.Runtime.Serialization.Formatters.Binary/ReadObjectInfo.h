#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class ReadObjectInfo : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "ReadObjectInfo", BNM::Image("mscorlib.dll"));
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
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T readObjectInfoCounter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readObjectInfoCounter");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						static void set_readObjectInfoCounter(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("readObjectInfoCounter");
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
						/* @brief Orig Type: System.Runtime.Serialization.ObjectManager */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectManager() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectManager");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.ObjectManager */
						void set_objectManager(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectManager");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T count() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_count(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("count");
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
						/* @brief Orig Type: System.String[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T wireMemberNames() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wireMemberNames");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String[] */
						void set_wireMemberNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("wireMemberNames");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T wireMemberTypes() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wireMemberTypes");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type[] */
						void set_wireMemberTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("wireMemberTypes");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T lastPosition() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPosition");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_lastPosition(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastPosition");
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
						/* @brief Orig Type: System.Collections.Generic.List`1<System.Type> */
						template <typename T = void* /*GENERICTYPE*/> T memberTypesList() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberTypesList");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<System.Type> */
						void set_memberTypesList(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("memberTypesList");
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
						template <typename T = BNM::IL2CPP::Il2CppObject*> T formatterConverter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formatterConverter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.IFormatterConverter */
						void set_formatterConverter(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("formatterConverter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ObjectEnd() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ObjectEnd", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T PrepareForReuse() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareForReuse", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*> static T Create(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* objectManager, BNM::IL2CPP::Il2CppObject* serObjectInfoInit, BNM::IL2CPP::Il2CppObject* converter, bool bSimpleAssembly) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 7);
							return __bnm__method__(objectType, surrogateSelector, context, objectManager, serObjectInfoInit, converter, bSimpleAssembly);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Init(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* objectManager, BNM::IL2CPP::Il2CppObject* serObjectInfoInit, BNM::IL2CPP::Il2CppObject* converter, bool bSimpleAssembly) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, surrogateSelector, context, objectManager, serObjectInfoInit, converter, bSimpleAssembly);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*> static T Create_1(BNM::MonoType* objectType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberTypes, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* objectManager, BNM::IL2CPP::Il2CppObject* serObjectInfoInit, BNM::IL2CPP::Il2CppObject* converter, bool bSimpleAssembly) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 9);
							return __bnm__method__(objectType, memberNames, memberTypes, surrogateSelector, context, objectManager, serObjectInfoInit, converter, bSimpleAssembly);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Init_1(BNM::MonoType* objectType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberTypes, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* objectManager, BNM::IL2CPP::Il2CppObject* serObjectInfoInit, BNM::IL2CPP::Il2CppObject* converter, bool bSimpleAssembly) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 9);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, memberNames, memberTypes, surrogateSelector, context, objectManager, serObjectInfoInit, converter, bSimpleAssembly);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitReadConstructor(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* surrogateSelector, BNM::IL2CPP::Il2CppObject* context) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitReadConstructor", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, surrogateSelector, context);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitSiRead() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitSiRead", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
						/* @brief Orig Type: System.Reflection.MemberInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMemberInfo(BNM::Structures::Mono::String* name) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemberInfo", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T GetType(BNM::Structures::Mono::String* name) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T AddValue(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* si, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, si, memberData);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InitDataStore(BNM::IL2CPP::Il2CppObject* si, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitDataStore", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](si, memberData);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RecordFixup(int64_t objectId, BNM::Structures::Mono::String* name, int64_t idRef) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordFixup", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectId, name, idRef);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T PopulateObjectMembers(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateObjectMembers", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, memberData);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T Position(BNM::Structures::Mono::String* name) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Position", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
						}
						/* @brief Orig Type: System.Type[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMemberTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inMemberNames, BNM::MonoType* objectType) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemberTypes", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inMemberNames, objectType);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T GetMemberType(BNM::IL2CPP::Il2CppObject* objMember) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemberType", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objMember);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*> static T GetObjectInfo(BNM::IL2CPP::Il2CppObject* serObjectInfoInit) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectInfo", 1);
							return __bnm__method__(serObjectInfoInit);
						}
						
					};
				}
			}
		}
	}
}
