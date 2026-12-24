#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class NameInfo : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "NameInfo", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T NIFullName() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIFullName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_NIFullName(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NIFullName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T NIobjectId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIobjectId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_NIobjectId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("NIobjectId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T NIassemId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIassemId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_NIassemId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("NIassemId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> T NIprimitiveTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIprimitiveTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						void set_NIprimitiveTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NIprimitiveTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> T NItype() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NItype");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						void set_NItype(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("NItype");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T NIisSealed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIisSealed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_NIisSealed(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NIisSealed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T NIisArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIisArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_NIisArray(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NIisArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T NIisArrayItem() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIisArrayItem");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_NIisArrayItem(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NIisArrayItem");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T NItransmitTypeOnObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NItransmitTypeOnObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_NItransmitTypeOnObject(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NItransmitTypeOnObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T NItransmitTypeOnMember() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NItransmitTypeOnMember");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_NItransmitTypeOnMember(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NItransmitTypeOnMember");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T NIisParentTypeOnObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIisParentTypeOnObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_NIisParentTypeOnObject(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NIisParentTypeOnObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalArrayTypeE */
						template <typename T = int> T NIarrayEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIarrayEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalArrayTypeE */
						void set_NIarrayEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NIarrayEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T NIsealedStatusChecked() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NIsealedStatusChecked");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_NIsealedStatusChecked(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("NIsealedStatusChecked");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Init() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_IsSealed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSealed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T get_NIname() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NIname", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_NIname(BNM::Structures::Mono::String* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NIname", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						
					};
				}
			}
		}
	}
}
