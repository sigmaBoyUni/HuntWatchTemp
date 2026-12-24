#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class ObjectProgress : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "ObjectProgress", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T opRecordIdCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("opRecordIdCount");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						static void set_opRecordIdCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("opRecordIdCount");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T isInitial() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isInitial");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_isInitial(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isInitial");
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
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum */
						template <typename T = int> T expectedType() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expectedType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum */
						void set_expectedType(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("expectedType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T expectedTypeInformation() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expectedTypeInformation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_expectedTypeInformation(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("expectedTypeInformation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T name() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_name(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalObjectTypeE */
						template <typename T = int> T objectTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalObjectTypeE */
						void set_objectTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("objectTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalMemberTypeE */
						template <typename T = int> T memberTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalMemberTypeE */
						void set_memberTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("memberTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalMemberValueE */
						template <typename T = int> T memberValueEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberValueEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalMemberValueE */
						void set_memberValueEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("memberValueEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T dtType() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dtType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						void set_dtType(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("dtType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T numItems() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numItems");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_numItems(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numItems");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum */
						template <typename T = int> T binaryTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum */
						void set_binaryTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("binaryTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T typeInformation() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeInformation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_typeInformation(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("typeInformation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T nullCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_nullCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nullCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T memberLength() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberLength");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_memberLength(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("memberLength");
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
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ParseRecord */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T pr() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pr");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ParseRecord */
						void set_pr(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pr");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Init() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ArrayCountIncrement(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayCountIncrement", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T GetNext(int* outBinaryTypeEnum, BNM::IL2CPP::Il2CppObject** outTypeInformation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNext", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outBinaryTypeEnum, outTypeInformation);
						}
						
					};
				}
			}
		}
	}
}
