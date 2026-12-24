#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ObjectManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ObjectManager", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.Serialization.DeserializationEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_onDeserializationHandler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_onDeserializationHandler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.DeserializationEventHandler */
				void set_m_onDeserializationHandler(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_onDeserializationHandler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_onDeserializedHandler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_onDeserializedHandler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.SerializationEventHandler */
				void set_m_onDeserializedHandler(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_onDeserializedHandler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ObjectHolder[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_objects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_objects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.ObjectHolder[] */
				void set_m_objects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_objects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_topObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_topObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_m_topObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_topObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ObjectHolderList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_specialFixupObjects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_specialFixupObjects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.ObjectHolderList */
				void set_m_specialFixupObjects(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_specialFixupObjects");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T m_fixupCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fixupCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_m_fixupCount(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_fixupCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ISurrogateSelector */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_selector() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_selector");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.ISurrogateSelector */
				void set_m_selector(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_selector");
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
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CanCallGetType(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanCallGetType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TopObject(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TopObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TopObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TopObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Serialization.ObjectHolderList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SpecialFixupObjects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpecialFixupObjects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Serialization.ObjectHolder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindObjectHolder(int64_t objectID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindObjectHolder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectID);
				}
				/* @brief Orig Type: System.Runtime.Serialization.ObjectHolder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindOrCreateObjectHolder(int64_t objectID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrCreateObjectHolder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectID);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddObjectHolder(BNM::IL2CPP::Il2CppObject* holder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddObjectHolder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](holder);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetCompletionInfo(BNM::IL2CPP::Il2CppObject* fixup, BNM::IL2CPP::Il2CppObject** holder, BNM::IL2CPP::Il2CppObject** member, bool bThrowIfMissing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompletionInfo", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fixup, holder, member, bThrowIfMissing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FixupSpecialObject(BNM::IL2CPP::Il2CppObject* holder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixupSpecialObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](holder);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ResolveObjectReference(BNM::IL2CPP::Il2CppObject* holder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveObjectReference", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](holder);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DoValueTypeFixup(BNM::IL2CPP::Il2CppObject* memberToFix, BNM::IL2CPP::Il2CppObject* holder, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoValueTypeFixup", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberToFix, holder, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompleteObject(BNM::IL2CPP::Il2CppObject* holder, bool bObjectFullyComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteObject", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](holder, bObjectFullyComplete);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoNewlyRegisteredObjectFixups(BNM::IL2CPP::Il2CppObject* holder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoNewlyRegisteredObjectFixups", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](holder);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetObject(int64_t objectID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectID);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterString(BNM::Structures::Mono::String* obj, int64_t objectID, BNM::IL2CPP::Il2CppObject* info, int64_t idOfContainingObj, BNM::IL2CPP::Il2CppObject* member) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterString", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, objectID, info, idOfContainingObj, member);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterObject(BNM::IL2CPP::Il2CppObject* obj, int64_t objectID, BNM::IL2CPP::Il2CppObject* info, int64_t idOfContainingObj, BNM::IL2CPP::Il2CppObject* member, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterObject", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, objectID, info, idOfContainingObj, member, arrayIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompleteISerializableObject(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteISerializableObject", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, info, context);
				}
				/* @brief Orig Type: System.Reflection.RuntimeConstructorInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConstructor(BNM::IL2CPP::Il2CppObject* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructor", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoFixups() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoFixups", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterFixup(BNM::IL2CPP::Il2CppObject* fixup, int64_t objectToBeFixed, int64_t objectRequired) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterFixup", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fixup, objectToBeFixed, objectRequired);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecordFixup(int64_t objectToBeFixed, BNM::IL2CPP::Il2CppObject* member, int64_t objectRequired) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordFixup", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectToBeFixed, member, objectRequired);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecordDelayedFixup(int64_t objectToBeFixed, BNM::Structures::Mono::String* memberName, int64_t objectRequired) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordDelayedFixup", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectToBeFixed, memberName, objectRequired);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecordArrayElementFixup(int64_t arrayToBeFixed, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, int64_t objectRequired) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordArrayElementFixup", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arrayToBeFixed, indices, objectRequired);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RaiseDeserializationEvent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseDeserializationEvent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddOnDeserialization(BNM::IL2CPP::Il2CppObject* handler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOnDeserialization", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handler);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddOnDeserialized(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOnDeserialized", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RaiseOnDeserializedEvent(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseOnDeserializedEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RaiseOnDeserializingEvent(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseOnDeserializingEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				
			};
		}
	}
}
