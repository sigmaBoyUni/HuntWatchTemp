#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Video {
		class VideoPlayer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Video", "VideoPlayer", BNM::Image("UnityEngine.VideoModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T prepareCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prepareCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			void set_prepareCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prepareCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T loopPointReached() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loopPointReached");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			void set_loopPointReached(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("loopPointReached");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			void set_started(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T frameDropped() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameDropped");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			void set_frameDropped(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("frameDropped");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Video.VideoPlayer/ErrorEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T errorReceived() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("errorReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Video.VideoPlayer/ErrorEventHandler */
			void set_errorReceived(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("errorReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T seekCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seekCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Video.VideoPlayer/EventHandler */
			void set_seekCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seekCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Video.VideoPlayer/TimeEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T clockResyncOccurred() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clockResyncOccurred");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Video.VideoPlayer/TimeEventHandler */
			void set_clockResyncOccurred(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clockResyncOccurred");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Video.VideoPlayer/FrameReadyEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T frameReady() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Video.VideoPlayer/FrameReadyEventHandler */
			void set_frameReady(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("frameReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_url(BNM::Structures::Mono::String* $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::set_url");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
			}
			/* @brief Orig Type: UnityEngine.Texture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_texture() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::get_texture");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Prepare() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::Prepare");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Play() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::Play");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Pause() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::Pause");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Stop() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::Stop");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isPlaying() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::get_isPlaying");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T get_time() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::get_time");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_time(double $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, double))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::set_time");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_playbackSpeed(float $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::set_playbackSpeed");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isLooping(bool $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::set_isLooping");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T get_length() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Video::VideoPlayer::get_length");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokePrepareCompletedCallback_Internal(UnityEngine::Video::VideoPlayer* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokePrepareCompletedCallback_Internal", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeFrameReadyCallback_Internal(UnityEngine::Video::VideoPlayer* source, int64_t frameIdx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeFrameReadyCallback_Internal", 2);
				return __bnm__method__(source, frameIdx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeLoopPointReachedCallback_Internal(UnityEngine::Video::VideoPlayer* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeLoopPointReachedCallback_Internal", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeStartedCallback_Internal(UnityEngine::Video::VideoPlayer* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeStartedCallback_Internal", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeFrameDroppedCallback_Internal(UnityEngine::Video::VideoPlayer* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeFrameDroppedCallback_Internal", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeErrorReceivedCallback_Internal(UnityEngine::Video::VideoPlayer* source, BNM::Structures::Mono::String* errorStr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeErrorReceivedCallback_Internal", 2);
				return __bnm__method__(source, errorStr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeSeekCompletedCallback_Internal(UnityEngine::Video::VideoPlayer* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeSeekCompletedCallback_Internal", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeClockResyncOccurredCallback_Internal(UnityEngine::Video::VideoPlayer* source, double seconds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeClockResyncOccurredCallback_Internal", 2);
				return __bnm__method__(source, seconds);
			}
			
		};
	}
}
