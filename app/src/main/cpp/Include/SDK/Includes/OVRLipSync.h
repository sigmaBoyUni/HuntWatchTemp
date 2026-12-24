#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRLipSync : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLipSync", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T VisemeCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VisemeCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_VisemeCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VisemeCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SignalCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SignalCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_SignalCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SignalCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T strOVRLS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strOVRLS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_strOVRLS(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("strOVRLS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T sInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sInitialized");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRLipSync/Result */
		static void set_sInitialized(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sInitialized");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRLipSync */
		template <typename T = GlobalNamespace::OVRLipSync*> static T sInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRLipSync */
		static void set_sInstance(GlobalNamespace::OVRLipSync* value) {
			static BNM::Field<GlobalNamespace::OVRLipSync*> __bnm__field__ = StaticClass().GetField("sInstance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrLipSyncDll_Initialize(int samplerate, int buffersize) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_Initialize");
			return (T)__bnm__method__(samplerate, buffersize);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrLipSyncDll_Shutdown() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_Shutdown");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ovrLipSyncDll_GetVersion(BNM::IL2CPP::Il2CppObject* Major, BNM::IL2CPP::Il2CppObject* Minor, BNM::IL2CPP::Il2CppObject* Patch) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_GetVersion");
			return (T)__bnm__method__(Major, Minor, Patch);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrLipSyncDll_CreateContextEx(BNM::IL2CPP::Il2CppObject* context, int provider, int sampleRate, bool enableAcceleration) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, bool))BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_CreateContextEx");
			return (T)__bnm__method__(context, provider, sampleRate, enableAcceleration);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrLipSyncDll_CreateContextWithModelFile(BNM::IL2CPP::Il2CppObject* context, int provider, BNM::Structures::Mono::String* modelPath, int sampleRate, bool enableAcceleration) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::String*, int, bool))BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_CreateContextWithModelFile");
			return (T)__bnm__method__(context, provider, modelPath, sampleRate, enableAcceleration);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrLipSyncDll_DestroyContext(BNM::Types::uint context) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_DestroyContext");
			return (T)__bnm__method__(context);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrLipSyncDll_ResetContext(BNM::Types::uint context) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_ResetContext");
			return (T)__bnm__method__(context);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrLipSyncDll_SendSignal(BNM::Types::uint context, int signal, int arg1, int arg2) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, int, int, int))BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_SendSignal");
			return (T)__bnm__method__(context, signal, arg1, arg2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrLipSyncDll_ProcessFrameEx(BNM::Types::uint context, BNM::Types::nuint audioBuffer, BNM::Types::uint bufferSize, int dataType, BNM::IL2CPP::Il2CppObject* frameNumber, BNM::IL2CPP::Il2CppObject* frameDelay, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* visemes, int visemeCount, BNM::IL2CPP::Il2CppObject* laughterScore, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* laughterCategories, int laughterCategoriesLength) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::nuint, BNM::Types::uint, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("::OVRLipSync::ovrLipSyncDll_ProcessFrameEx");
			return (T)__bnm__method__(context, audioBuffer, bufferSize, dataType, frameNumber, frameDelay, visemes, visemeCount, laughterScore, laughterCategories, laughterCategoriesLength);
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
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T Initialize_1(int sampleRate, int bufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
			return __bnm__method__(sampleRate, bufferSize);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Shutdown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T IsInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInitialized", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T CreateContext(BNM::IL2CPP::Il2CppObject* context, int provider, int sampleRate, bool enableAcceleration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateContext", 4);
			return __bnm__method__(context, provider, sampleRate, enableAcceleration);
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T CreateContextWithModelFile(BNM::IL2CPP::Il2CppObject* context, int provider, BNM::Structures::Mono::String* modelPath, int sampleRate, bool enableAcceleration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateContextWithModelFile", 5);
			return __bnm__method__(context, provider, modelPath, sampleRate, enableAcceleration);
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T DestroyContext(BNM::Types::uint context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyContext", 1);
			return __bnm__method__(context);
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T ResetContext(BNM::Types::uint context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetContext", 1);
			return __bnm__method__(context);
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T SendSignal(BNM::Types::uint context, int signal, int arg1, int arg2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendSignal", 4);
			return __bnm__method__(context, signal, arg1, arg2);
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T ProcessFrame(BNM::Types::uint context, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* audioBuffer, BNM::IL2CPP::Il2CppObject* frame, bool stereo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessFrame", 4);
			return __bnm__method__(context, audioBuffer, frame, stereo);
		}
		/* @brief Orig Type: OVRLipSync/Result */
		template <typename T = int> static T ProcessFrame_1(BNM::Types::uint context, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* audioBuffer, BNM::IL2CPP::Il2CppObject* frame, bool stereo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessFrame", 4);
			return __bnm__method__(context, audioBuffer, frame, stereo);
		}
		
	};
}
