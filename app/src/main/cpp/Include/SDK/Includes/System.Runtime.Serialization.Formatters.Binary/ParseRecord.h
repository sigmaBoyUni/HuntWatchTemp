#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class ParseRecord : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "ParseRecord", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T parseRecordIdCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parseRecordIdCount");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						static void set_parseRecordIdCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("parseRecordIdCount");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalParseTypeE */
						template <typename T = int> T PRparseTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRparseTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalParseTypeE */
						void set_PRparseTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRparseTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalObjectTypeE */
						template <typename T = int> T PRobjectTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRobjectTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalObjectTypeE */
						void set_PRobjectTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRobjectTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalArrayTypeE */
						template <typename T = int> T PRarrayTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRarrayTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalArrayTypeE */
						void set_PRarrayTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRarrayTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalMemberTypeE */
						template <typename T = int> T PRmemberTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRmemberTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalMemberTypeE */
						void set_PRmemberTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRmemberTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalMemberValueE */
						template <typename T = int> T PRmemberValueEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRmemberValueEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalMemberValueE */
						void set_PRmemberValueEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRmemberValueEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalObjectPositionE */
						template <typename T = int> T PRobjectPositionEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRobjectPositionEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalObjectPositionE */
						void set_PRobjectPositionEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRobjectPositionEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T PRname() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRname");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_PRname(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PRname");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T PRvalue() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRvalue");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_PRvalue(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PRvalue");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T PRvarValue() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRvarValue");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_PRvarValue(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PRvarValue");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T PRkeyDt() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRkeyDt");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_PRkeyDt(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PRkeyDt");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T PRdtType() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRdtType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						void set_PRdtType(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("PRdtType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> T PRdtTypeCode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRdtTypeCode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						void set_PRdtTypeCode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRdtTypeCode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T PRisEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRisEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_PRisEnum(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PRisEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T PRobjectId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRobjectId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_PRobjectId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("PRobjectId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T PRidRef() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRidRef");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_PRidRef(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("PRidRef");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T PRarrayElementTypeString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRarrayElementTypeString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_PRarrayElementTypeString(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PRarrayElementTypeString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T PRarrayElementType() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRarrayElementType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						void set_PRarrayElementType(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("PRarrayElementType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T PRisArrayVariant() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRisArrayVariant");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_PRisArrayVariant(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PRisArrayVariant");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> T PRarrayElementTypeCode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRarrayElementTypeCode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						void set_PRarrayElementTypeCode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRarrayElementTypeCode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T PRrank() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRrank");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_PRrank(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRrank");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PRlengthA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRlengthA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_PRlengthA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PRlengthA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PRpositionA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRpositionA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_PRpositionA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PRpositionA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PRlowerBoundA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRlowerBoundA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_PRlowerBoundA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PRlowerBoundA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PRupperBoundA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRupperBoundA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_PRupperBoundA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PRupperBoundA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PRindexMap() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRindexMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_PRindexMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PRindexMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T PRmemberIndex() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRmemberIndex");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_PRmemberIndex(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRmemberIndex");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T PRlinearlength() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRlinearlength");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_PRlinearlength(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRlinearlength");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PRrectangularMap() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRrectangularMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_PRrectangularMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PRrectangularMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T PRisLowerBound() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRisLowerBound");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_PRisLowerBound(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PRisLowerBound");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T PRtopId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRtopId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_PRtopId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("PRtopId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T PRheaderId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRheaderId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_PRheaderId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("PRheaderId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T PRobjectInfo() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRobjectInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ReadObjectInfo */
						void set_PRobjectInfo(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PRobjectInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T PRisValueTypeFixup() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRisValueTypeFixup");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_PRisValueTypeFixup(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PRisValueTypeFixup");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T PRnewObj() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRnewObj");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_PRnewObj(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PRnewObj");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PRobjectA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRobjectA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object[] */
						void set_PRobjectA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PRobjectA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.PrimitiveArray */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T PRprimitiveArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRprimitiveArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.PrimitiveArray */
						void set_PRprimitiveArray(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PRprimitiveArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T PRisRegistered() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRisRegistered");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_PRisRegistered(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PRisRegistered");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PRmemberData() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRmemberData");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object[] */
						void set_PRmemberData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PRmemberData");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T PRsi() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRsi");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.SerializationInfo */
						void set_PRsi(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PRsi");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T PRnullCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRnullCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_PRnullCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRnullCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Init() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
