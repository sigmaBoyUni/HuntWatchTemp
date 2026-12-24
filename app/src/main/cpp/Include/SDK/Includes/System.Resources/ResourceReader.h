#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class ResourceReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "ResourceReader", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.BinaryReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _store() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_store");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.BinaryReader */
			void set__store(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_store");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceLocator> */
			template <typename T = void* /*GENERICTYPE*/> T _resCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceLocator> */
			void set__resCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_resCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T _nameSectionOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nameSectionOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set__nameSectionOffset(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_nameSectionOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T _dataSectionOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataSectionOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set__dataSectionOffset(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_dataSectionOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _nameHashes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nameHashes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set__nameHashes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_nameHashes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32* */
			template <typename T = void* /*POINTER*/> T _nameHashesPtr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nameHashesPtr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32* */
			void set__nameHashesPtr(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("_nameHashesPtr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _namePositions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_namePositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set__namePositions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_namePositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32* */
			template <typename T = void* /*POINTER*/> T _namePositionsPtr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_namePositionsPtr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32* */
			void set__namePositionsPtr(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("_namePositionsPtr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.RuntimeType[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _typeTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_typeTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.RuntimeType[] */
			void set__typeTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_typeTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _typeNamePositions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_typeNamePositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set__typeNamePositions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_typeNamePositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _objFormatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objFormatter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryFormatter */
			void set__objFormatter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_objFormatter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _numResources() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numResources");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__numResources(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_numResources");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.UnmanagedMemoryStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _ums() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ums");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.UnmanagedMemoryStream */
			void set__ums(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ums");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadUnalignedI4(void* /*POINTER*/ p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnalignedI4", 1);
				return __bnm__method__(p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetNameHash(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameHash", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetNamePosition(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNamePosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Resources.ResourceReader/ResourceEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumeratorInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumeratorInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindPosForResource(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPosForResource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CompareStringEqualsName(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareStringEqualsName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T AllocateStringForNameIndex(int index, BNM::IL2CPP::Il2CppObject** dataOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateStringForNameIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, dataOffset);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValueForNameIndex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueForNameIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T LoadString(int pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadObject(int pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadObject_1(int pos, int* typeCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, typeCode);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadObjectV1(int pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadObjectV1", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _LoadObjectV1(int pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_LoadObjectV1", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadObjectV2(int pos, int* typeCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadObjectV2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, typeCode);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _LoadObjectV2(int pos, int* typeCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_LoadObjectV2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, typeCode);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeObject(int typeIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadResources() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadResources", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ReadResources() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ReadResources", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.RuntimeType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindType(int typeIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeIndex);
			}
			
		};
	}
}
