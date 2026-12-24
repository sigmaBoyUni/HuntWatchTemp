#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ObjectHolder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ObjectHolder", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_object() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_object");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_m_object(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_object");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T m_id() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_id");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_m_id(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_id");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_missingElementsRemaining() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_missingElementsRemaining");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_missingElementsRemaining(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_missingElementsRemaining");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_missingDecendents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_missingDecendents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_missingDecendents(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_missingDecendents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_serInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_serInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.SerializationInfo */
				void set_m_serInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_serInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_surrogate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_surrogate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
				void set_m_surrogate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_surrogate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.FixupHolderList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_missingElements() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_missingElements");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.FixupHolderList */
				void set_m_missingElements(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_missingElements");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.LongList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_dependentObjects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_dependentObjects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.LongList */
				void set_m_dependentObjects(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_dependentObjects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ObjectHolder */
				template <typename T = System::Runtime::Serialization::ObjectHolder*> T m_next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.ObjectHolder */
				void set_m_next(System::Runtime::Serialization::ObjectHolder* value) {
					static BNM::Field<System::Runtime::Serialization::ObjectHolder*> __bnm__field__ = StaticClass().GetField("m_next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_flags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_flags(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_markForFixupWhenAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_markForFixupWhenAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_markForFixupWhenAvailable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_markForFixupWhenAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ValueTypeFixupInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_valueFixup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_valueFixup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.ValueTypeFixupInfo */
				void set_m_valueFixup(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_valueFixup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.TypeLoadExceptionHolder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_typeLoad() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_typeLoad");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.TypeLoadExceptionHolder */
				void set_m_typeLoad(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_typeLoad");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_reachable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_reachable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_reachable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_reachable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IncrementDescendentFixups(int amount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncrementDescendentFixups", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DecrementFixupsRemaining(BNM::IL2CPP::Il2CppObject* manager) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecrementFixupsRemaining", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](manager);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveDependency(int64_t id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDependency", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddFixup(BNM::IL2CPP::Il2CppObject* fixup, BNM::IL2CPP::Il2CppObject* manager) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFixup", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fixup, manager);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateDescendentDependencyChain(int amount, BNM::IL2CPP::Il2CppObject* manager) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDescendentDependencyChain", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amount, manager);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddDependency(int64_t dependentObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDependency", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dependentObject);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateData(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* surrogate, int64_t idOfContainer, BNM::IL2CPP::Il2CppObject* field, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arrayIndex, BNM::IL2CPP::Il2CppObject* manager) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateData", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, info, surrogate, idOfContainer, field, arrayIndex, manager);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkForCompletionWhenAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkForCompletionWhenAvailable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetFlags() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFlags", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsIncompleteObjectReference() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIncompleteObjectReference", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsIncompleteObjectReference(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsIncompleteObjectReference", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RequiresDelayedFixup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresDelayedFixup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RequiresValueTypeFixup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresValueTypeFixup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ValueTypeFixupPerformed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValueTypeFixupPerformed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ValueTypeFixupPerformed(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ValueTypeFixupPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasISerializable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasISerializable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasSurrogate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasSurrogate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanSurrogatedObjectValueChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSurrogatedObjectValueChange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanObjectValueChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanObjectValueChange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_DirectlyDependentObjects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DirectlyDependentObjects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalDependentObjects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalDependentObjects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Reachable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Reachable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Reachable(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Reachable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_TypeLoadExceptionReachable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeLoadExceptionReachable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Serialization.TypeLoadExceptionHolder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeLoadException() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeLoadException", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TypeLoadException(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TypeLoadException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ObjectValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObjectValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetObjectValue(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* manager) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetObjectValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, manager);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SerializationInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SerializationInfo(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SerializationInfo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Surrogate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Surrogate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Serialization.LongList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DependentObjects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DependentObjects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DependentObjects(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DependentObjects", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RequiresSerInfoFixup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresSerInfoFixup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RequiresSerInfoFixup(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequiresSerInfoFixup", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ValueTypeFixupInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ValueFixup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValueFixup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CompletelyFixed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletelyFixed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_ContainerID() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainerID", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
