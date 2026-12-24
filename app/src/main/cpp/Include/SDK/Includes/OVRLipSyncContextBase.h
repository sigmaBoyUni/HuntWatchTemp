#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRLipSyncContextBase : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLipSyncContextBase", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRLipSync/ContextProviders */
		template <typename T = int> T provider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("provider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRLipSync/ContextProviders */
		void set_provider(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("provider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableAcceleration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableAcceleration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableAcceleration(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableAcceleration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRLipSync/Frame */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T frame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRLipSync/Frame */
		void set_frame(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("frame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T context() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_context(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _smoothing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_smoothing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__smoothing(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_smoothing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Smoothing(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Smoothing", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Smoothing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Smoothing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_Context() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Context", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRLipSync/Frame */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Frame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Frame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRLipSync/Frame */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentPhonemeFrame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentPhonemeFrame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVisemeBlend(int viseme, int amount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVisemeBlend", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](viseme, amount);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLaughterBlend(int amount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLaughterBlend", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amount);
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> T ResetContext() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetContext", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
