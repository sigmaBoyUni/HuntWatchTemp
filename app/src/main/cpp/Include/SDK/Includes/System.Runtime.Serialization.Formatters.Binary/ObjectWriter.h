#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class ObjectWriter : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "ObjectWriter", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Collections.Queue */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_objectQueue() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_objectQueue");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Queue */
						void set_m_objectQueue(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_objectQueue");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.ObjectIDGenerator */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_idGenerator() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_idGenerator");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.ObjectIDGenerator */
						void set_m_idGenerator(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_idGenerator");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T m_currentId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_m_currentId(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_currentId");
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
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.__BinaryWriter */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T serWriter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serWriter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.__BinaryWriter */
						void set_serWriter(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serWriter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.SerializationObjectManager */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_objectManager() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_objectManager");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.SerializationObjectManager */
						void set_m_objectManager(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_objectManager");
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
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T topName() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("topName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_topName(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("topName");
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
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T previousObj() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousObj");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_previousObj(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("previousObj");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T previousId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_previousId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("previousId");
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
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> T previousCode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousCode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						void set_previousCode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("previousCode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Hashtable */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T assemblyToIdTable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemblyToIdTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Hashtable */
						void set_assemblyToIdTable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("assemblyToIdTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T niPool() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("niPool");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						void set_niPool(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("niPool");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* graph, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inHeaders, BNM::IL2CPP::Il2CppObject* serWriter, bool fCheck) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph, inHeaders, serWriter, fCheck);
						}
						/* @brief Orig Type: System.Runtime.Serialization.SerializationObjectManager */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ObjectManager() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObjectManager", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo, memberNameInfo, typeNameInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Write_1(BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberData, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberObjectInfos) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo, memberNameInfo, typeNameInfo, memberNames, memberTypes, memberData, memberObjectInfos);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteMemberSetup(BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::Structures::Mono::String* memberName, BNM::MonoType* memberType, BNM::IL2CPP::Il2CppObject* memberData, BNM::IL2CPP::Il2CppObject* memberObjectInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMemberSetup", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo, memberNameInfo, typeNameInfo, memberName, memberType, memberData, memberObjectInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteMembers(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* memberTypeNameInfo, BNM::IL2CPP::Il2CppObject* memberData, BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::IL2CPP::Il2CppObject* memberObjectInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMembers", 6);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, memberTypeNameInfo, memberData, objectInfo, typeNameInfo, memberObjectInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteArray(BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* memberObjectInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArray", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo, memberNameInfo, memberObjectInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteArrayMember(BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* arrayElemTypeNameInfo, BNM::IL2CPP::Il2CppObject* data) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayMember", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo, arrayElemTypeNameInfo, data);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteRectangle(BNM::IL2CPP::Il2CppObject* objectInfo, int rank, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* maxA, BNM::IL2CPP::Il2CppObject* array, BNM::IL2CPP::Il2CppObject* arrayElemNameTypeInfo, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lowerBoundA) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteRectangle", 6);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo, rank, maxA, array, arrayElemNameTypeInfo, lowerBoundA);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNext(BNM::IL2CPP::Il2CppObject** objID) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNext", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objID);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T InternalGetId(BNM::IL2CPP::Il2CppObject* obj, bool assignUniqueIdToValueType, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject** isNew) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetId", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, assignUniqueIdToValueType, type, isNew);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T Schedule(BNM::IL2CPP::Il2CppObject* obj, bool assignUniqueIdToValueType, BNM::MonoType* type) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Schedule", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, assignUniqueIdToValueType, type);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T Schedule_1(BNM::IL2CPP::Il2CppObject* obj, bool assignUniqueIdToValueType, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* objectInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Schedule", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, assignUniqueIdToValueType, type, objectInfo);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T WriteKnownValueClass(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::IL2CPP::Il2CppObject* data) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteKnownValueClass", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, typeNameInfo, data);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteObjectRef(BNM::IL2CPP::Il2CppObject* nameInfo, int64_t objectId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObjectRef", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameInfo, objectId);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteString(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::IL2CPP::Il2CppObject* stringObject) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteString", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, typeNameInfo, stringObject);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T CheckForNull(BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::IL2CPP::Il2CppObject* data) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForNull", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo, memberNameInfo, typeNameInfo, data);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteSerializedStreamHeader(int64_t topId, int64_t headerId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSerializedStreamHeader", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](topId, headerId);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.NameInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T TypeToNameInfo(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* objectInfo, int code, BNM::IL2CPP::Il2CppObject* nameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeToNameInfo", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, objectInfo, code, nameInfo);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.NameInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T TypeToNameInfo_1(BNM::MonoType* type) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeToNameInfo", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.NameInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T TypeToNameInfo_2(BNM::IL2CPP::Il2CppObject* objectInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeToNameInfo", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.NameInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T TypeToNameInfo_3(BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* nameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeToNameInfo", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo, nameInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T TypeToNameInfo_4(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* nameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeToNameInfo", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, nameInfo);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.NameInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T MemberToNameInfo(BNM::Structures::Mono::String* name) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemberToNameInfo", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> T ToCode(BNM::MonoType* type) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCode", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T GetAssemblyId(BNM::IL2CPP::Il2CppObject* objectInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssemblyId", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectInfo);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T GetType(BNM::IL2CPP::Il2CppObject* obj) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.NameInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNameInfo() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameInfo", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T CheckTypeFormat(int test, int want) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTypeFormat", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](test, want);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T PutNameInfo(BNM::IL2CPP::Il2CppObject* nameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutNameInfo", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameInfo);
						}
						
					};
				}
			}
		}
	}
}
