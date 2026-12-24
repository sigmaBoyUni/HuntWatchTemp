#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class ButtonController : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "ButtonController", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ENTRY_DOT_THRESHOLD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENTRY_DOT_THRESHOLD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_ENTRY_DOT_THRESHOLD(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ENTRY_DOT_THRESHOLD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T PERP_DOT_THRESHOLD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PERP_DOT_THRESHOLD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_PERP_DOT_THRESHOLD(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PERP_DOT_THRESHOLD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _proximityZone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_proximityZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__proximityZone(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_proximityZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _contactZone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contactZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__contactZone(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_contactZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _actionZone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_actionZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__actionZone(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_actionZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.ButtonController/ContactTest[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _contactTests() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contactTests");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.ButtonController/ContactTest[] */
		void set__contactTests(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_contactTests");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _buttonPlaneCenter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buttonPlaneCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set__buttonPlaneCenter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_buttonPlaneCenter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _makeSureToolIsOnPositiveSide() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_makeSureToolIsOnPositiveSide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__makeSureToolIsOnPositiveSide(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_makeSureToolIsOnPositiveSide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _localButtonDirection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localButtonDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__localButtonDirection(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_localButtonDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableToolTags[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _allValidToolsTags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allValidToolsTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableToolTags[] */
		void set__allValidToolsTags(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_allValidToolsTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _toolTagsMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toolTagsMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__toolTagsMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_toolTagsMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableState */
		template <typename T = int> T _currentButtonState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentButtonState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableState */
		void set__currentButtonState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentButtonState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OculusSampleFramework.InteractableTool,OculusSampleFramework.InteractableState> */
		template <typename T = void* /*GENERICTYPE*/> T _toolToState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toolToState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OculusSampleFramework.InteractableTool,OculusSampleFramework.InteractableState> */
		void set__toolToState(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_toolToState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ValidToolTagsMask() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidToolTagsMask", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_LocalButtonDirection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalButtonDirection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FireInteractionEventsOnDepth(int oldDepth, BNM::IL2CPP::Il2CppObject* collidingTool, int interactionType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireInteractionEventsOnDepth", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldDepth, collidingTool, interactionType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCollisionDepth(BNM::IL2CPP::Il2CppObject* interactableTool, int oldCollisionDepth, int newCollisionDepth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCollisionDepth", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableTool, oldCollisionDepth, newCollisionDepth);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableState */
		template <typename T = int> T GetUpcomingStateNearField(int oldState, int newCollisionDepth, bool toolIsInActionZone, bool toolIsInContactZone, bool toolIsInProximity, bool validContact, bool onPositiveSideOfInteractable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUpcomingStateNearField", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldState, newCollisionDepth, toolIsInActionZone, toolIsInContactZone, toolIsInProximity, validContact, onPositiveSideOfInteractable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValidContact(BNM::IL2CPP::Il2CppObject* collidingTool, BNM::Structures::Unity::Vector3 buttonDirection) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidContact", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collidingTool, buttonDirection);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PassEntryTest(BNM::IL2CPP::Il2CppObject* collidingTool, BNM::Structures::Unity::Vector3 buttonDirection) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PassEntryTest", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collidingTool, buttonDirection);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PassPerpTest(BNM::IL2CPP::Il2CppObject* collidingTool, BNM::Structures::Unity::Vector3 buttonDirection) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PassPerpTest", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collidingTool, buttonDirection);
		}
		
	};
}
