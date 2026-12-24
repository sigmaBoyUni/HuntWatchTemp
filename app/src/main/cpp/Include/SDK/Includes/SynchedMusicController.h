#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SynchedMusicController : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SynchedMusicController", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T mySeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mySeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_mySeed(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mySeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Random */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T randomNumberGenerator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("randomNumberGenerator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Random */
		void set_randomNumberGenerator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("randomNumberGenerator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T minimumWait() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minimumWait");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_minimumWait(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("minimumWait");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T randomInterval() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("randomInterval");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_randomInterval(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("randomInterval");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T songStartTimes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("songStartTimes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64[] */
		void set_songStartTimes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("songStartTimes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T audioSourcesForPlaying() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSourcesForPlaying");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_audioSourcesForPlaying(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("audioSourcesForPlaying");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T audioClipsForPlaying() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioClipsForPlaying");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_audioClipsForPlaying(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("audioClipsForPlaying");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: UnityEngine.AudioSource[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T audioSourceArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSourceArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource[] */
		void set_audioSourceArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("audioSourceArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T songsArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("songsArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip[] */
		void set_songsArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("songsArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lastPlayIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPlayIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lastPlayIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastPlayIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T currentTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_currentTime(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("currentTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isMuted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isMuted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isMuted(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isMuted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T totalLoopTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalLoopTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_totalLoopTime(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("totalLoopTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaPressableButton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T muteButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("muteButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaPressableButton */
		void set_muteButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("muteButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T usingMultipleSongs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usingMultipleSongs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_usingMultipleSongs(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("usingMultipleSongs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T usingMultipleSources() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usingMultipleSources");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_usingMultipleSources(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("usingMultipleSources");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isPlayingCurrently() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isPlayingCurrently");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isPlayingCurrently(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isPlayingCurrently");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T testPlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testPlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_testPlay(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("testPlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T twoLayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("twoLayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_twoLayer(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("twoLayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T locationName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locationName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_locationName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("locationName");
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
		template <typename T = void> T StartPlayingSong(int64_t timeStarted, int64_t currentTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPlayingSong", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeStarted, currentTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartPlayingSongs(int64_t timeStarted, int64_t currentTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPlayingSongs", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeStarted, currentTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartPlayingSong_1(int64_t timeStarted, int64_t currentTime, BNM::IL2CPP::Il2CppObject* clipToPlay, BNM::IL2CPP::Il2CppObject* sourceToPlay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPlayingSong", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeStarted, currentTime, clipToPlay, sourceToPlay);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateSongStartRandomTimes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateSongStartRandomTimes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MuteAudio(BNM::IL2CPP::Il2CppObject* pressedButton) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MuteAudio", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pressedButton);
		}
		
	};
}
