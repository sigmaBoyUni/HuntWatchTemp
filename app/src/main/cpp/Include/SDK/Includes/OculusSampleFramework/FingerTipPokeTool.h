#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class FingerTipPokeTool : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "FingerTipPokeTool", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NUM_VELOCITY_FRAMES() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_VELOCITY_FRAMES");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NUM_VELOCITY_FRAMES(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_VELOCITY_FRAMES");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.FingerTipPokeToolView */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _fingerTipPokeToolView() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerTipPokeToolView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.FingerTipPokeToolView */
		void set__fingerTipPokeToolView(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fingerTipPokeToolView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/HandFinger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _fingerToFollow() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerToFollow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/HandFinger */
		void set__fingerToFollow(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fingerToFollow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _velocityFrames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_velocityFrames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set__velocityFrames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_velocityFrames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _currVelocityFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currVelocityFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__currVelocityFrame(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currVelocityFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _sampledMaxFramesAlready() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sampledMaxFramesAlready");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__sampledMaxFramesAlready(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_sampledMaxFramesAlready");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _position() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__position(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.BoneCapsuleTriggerLogic[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _boneCapsuleTriggerLogic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boneCapsuleTriggerLogic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.BoneCapsuleTriggerLogic[] */
		void set__boneCapsuleTriggerLogic(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_boneCapsuleTriggerLogic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _lastScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__lastScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _isInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__isInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRBoneCapsule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _capsuleToTrack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsuleToTrack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRBoneCapsule */
		void set__capsuleToTrack(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_capsuleToTrack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OculusSampleFramework.InteractableToolTags */
		template <typename T = int> T get_ToolTags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolTags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OculusSampleFramework.ToolInputState */
		template <typename T = int> T get_ToolInputState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolInputState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsFarFieldTool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFarFieldTool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EnableState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EnableState(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AttachTriggerLogic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachTriggerLogic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAverageVelocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAverageVelocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckAndUpdateScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAndUpdateScale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.InteractableCollisionInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetNextIntersectingObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextIntersectingObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FocusOnInteractable(BNM::IL2CPP::Il2CppObject* focusedInteractable, BNM::IL2CPP::Il2CppObject* colliderZone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusOnInteractable", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusedInteractable, colliderZone);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeFocus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeFocus", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
