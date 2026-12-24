#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class BinaryObjectWithMapTyped : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "BinaryObjectWithMapTyped", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryHeaderEnum */
						template <typename T = int> T binaryHeaderEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryHeaderEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryHeaderEnum */
						void set_binaryHeaderEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("binaryHeaderEnum");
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
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T numMembers() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numMembers");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_numMembers(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numMembers");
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
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memberAssemIds() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberAssemIds");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_memberAssemIds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memberAssemIds");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T assemId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_assemId(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("assemId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Set(int objectId, BNM::Structures::Mono::String* name, int numMembers, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberNames, int binaryTypeEnumA, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* typeInformationA, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberAssemIds, int assemId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 8);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectId, name, numMembers, memberNames, binaryTypeEnumA, typeInformationA, memberAssemIds, assemId);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* sout) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sout);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Read(BNM::IL2CPP::Il2CppObject* input) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
						}
						
					};
				}
			}
		}
	}
}
