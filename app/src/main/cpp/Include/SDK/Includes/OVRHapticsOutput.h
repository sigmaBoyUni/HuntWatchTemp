#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRHapticsOutput : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRHapticsOutput", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_lowLatencyMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lowLatencyMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_lowLatencyMode(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_lowLatencyMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_paddingEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_paddingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_paddingEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_paddingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_prevSamplesQueued() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_prevSamplesQueued");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_prevSamplesQueued(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_prevSamplesQueued");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_prevSamplesQueuedTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_prevSamplesQueuedTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_prevSamplesQueuedTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_prevSamplesQueuedTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_numPredictionHits() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_numPredictionHits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_numPredictionHits(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_numPredictionHits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_numPredictionMisses() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_numPredictionMisses");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_numPredictionMisses(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_numPredictionMisses");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_numUnderruns() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_numUnderruns");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_numUnderruns(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_numUnderruns");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRHaptics/OVRHapticsOutput/ClipPlaybackTracker> */
		template <typename T = void* /*GENERICTYPE*/> T m_pendingClips() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pendingClips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRHaptics/OVRHapticsOutput/ClipPlaybackTracker> */
		void set_m_pendingClips(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_pendingClips");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_controller() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_controller(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRNativeBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_nativeBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nativeBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRNativeBuffer */
		void set_m_nativeBuffer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_nativeBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHapticsClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_paddingClip() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_paddingClip");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHapticsClip */
		void set_m_paddingClip(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_paddingClip");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PrevSampleRateHz() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrevSampleRateHz");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_PrevSampleRateHz(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PrevSampleRateHz");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Process() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Preempt(BNM::IL2CPP::Il2CppObject* clip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Preempt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Queue(BNM::IL2CPP::Il2CppObject* clip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Queue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Mix(BNM::IL2CPP::Il2CppObject* clip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mix", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
