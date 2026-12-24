#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class ObjectMap : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "ObjectMap", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T objectName() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_objectName(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("objectName");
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
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T binaryTypeEnumA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryTypeEnumA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum[] */
						void set_binaryTypeEnumA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("binaryTypeEnumA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T typeInformationA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeInformationA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object[] */
						void set_typeInformationA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("typeInformationA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memberTypes() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberTypes");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type[] */
						void set_memberTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memberTypes");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memberNames() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberNames");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String[] */
						void set_memberNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memberNames");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectInfo() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						void set_objectInfo(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T isInitObjectInfo() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isInitObjectInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_isInitObjectInfo(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isInitObjectInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectReader */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectReader() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectReader");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectReader */
						void set_objectReader(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectReader");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T objectId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_objectId(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("objectId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryAssemblyInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T assemblyInfo() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemblyInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryAssemblyInfo */
						void set_assemblyInfo(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("assemblyInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateObjectInfo(BNM::IL2CPP::Il2CppObject* si, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateObjectInfo", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](si, memberData);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectMap */
						template <typename T = System::Runtime::Serialization::Formatters::Binary::ObjectMap*> static T Create(BNM::Structures::Mono::String* name, BNM::MonoType* objectType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberNames, BNM::IL2CPP::Il2CppObject* objectReader, int objectId, BNM::IL2CPP::Il2CppObject* assemblyInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 6);
							return __bnm__method__(name, objectType, memberNames, objectReader, objectId, assemblyInfo);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectMap */
						template <typename T = System::Runtime::Serialization::Formatters::Binary::ObjectMap*> static T Create_1(BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberNames, int binaryTypeEnumA, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* typeInformationA, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberAssemIds, BNM::IL2CPP::Il2CppObject* objectReader, int objectId, BNM::IL2CPP::Il2CppObject* assemblyInfo, BNM::IL2CPP::Il2CppObject* assemIdToAssemblyTable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 9);
							return __bnm__method__(name, memberNames, binaryTypeEnumA, typeInformationA, memberAssemIds, objectReader, objectId, assemblyInfo, assemIdToAssemblyTable);
						}
						
					};
				}
			}
		}
	}
}
