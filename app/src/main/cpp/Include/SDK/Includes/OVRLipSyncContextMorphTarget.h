#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRLipSyncContextMorphTarget : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLipSyncContextMorphTarget", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T skinnedMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set_skinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("skinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T visemeToBlendTargets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("visemeToBlendTargets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_visemeToBlendTargets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("visemeToBlendTargets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableVisemeTestKeys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableVisemeTestKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableVisemeTestKeys(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableVisemeTestKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T visemeTestKeys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("visemeTestKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode[] */
		void set_visemeTestKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("visemeTestKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T laughterKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("laughterKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode */
		void set_laughterKey(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("laughterKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T laughterBlendTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("laughterBlendTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_laughterBlendTarget(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("laughterBlendTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T laughterThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("laughterThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_laughterThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("laughterThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T laughterMultiplier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("laughterMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_laughterMultiplier(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("laughterMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T smoothAmount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("smoothAmount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_smoothAmount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("smoothAmount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRLipSyncContextBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lipsyncContext() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lipsyncContext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRLipSyncContextBase */
		void set_lipsyncContext(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lipsyncContext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckForKeys() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForKeys", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVisemeToMorphTarget(BNM::IL2CPP::Il2CppObject* frame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVisemeToMorphTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLaughterToMorphTarget(BNM::IL2CPP::Il2CppObject* frame) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLaughterToMorphTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckVisemeKey(int key, int viseme, int amount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckVisemeKey", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, viseme, amount);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckLaughterKey() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckLaughterKey", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
