#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AudioClip : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AudioClip", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AudioClip/PCMReaderCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PCMReaderCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PCMReaderCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip/PCMReaderCallback */
		void set_m_PCMReaderCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PCMReaderCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip/PCMSetPositionCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PCMSetPositionCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PCMSetPositionCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip/PCMSetPositionCallback */
		void set_m_PCMSetPositionCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PCMSetPositionCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetData(UnityEngine::AudioClip* clip, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** data, int numSamples, int samplesOffset) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AudioClip*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int, int))BNM::GetExternMethod("UnityEngine::AudioClip::GetData");
			return (T)__bnm__method__(clip, data, numSamples, samplesOffset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetData(UnityEngine::AudioClip* clip, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int numsamples, int samplesOffset) {
			static auto __bnm__method__ = (T(*)(UnityEngine::AudioClip*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int))BNM::GetExternMethod("UnityEngine::AudioClip::SetData");
			return (T)__bnm__method__(clip, data, numsamples, samplesOffset);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = UnityEngine::AudioClip*> static T Construct_Internal() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AudioClip::Construct_Internal");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetName() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioClip::GetName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateUserSound(BNM::Structures::Mono::String* name, int lengthSamples, int channels, int frequency, bool stream) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int, int, int, bool))BNM::GetExternMethod("UnityEngine::AudioClip::CreateUserSound");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, lengthSamples, channels, frequency, stream);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_length() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioClip::get_length");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_samples() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioClip::get_samples");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_channels() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioClip::get_channels");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_frequency() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AudioClip::get_frequency");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetData_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offsetSamples) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offsetSamples);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SetData_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offsetSamples) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offsetSamples);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = UnityEngine::AudioClip*> static T Create(BNM::Structures::Mono::String* name, int lengthSamples, int channels, int frequency, bool stream) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 5);
			return __bnm__method__(name, lengthSamples, channels, frequency, stream);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = UnityEngine::AudioClip*> static T Create_1(BNM::Structures::Mono::String* name, int lengthSamples, int channels, int frequency, bool stream, BNM::IL2CPP::Il2CppObject* pcmreadercallback, BNM::IL2CPP::Il2CppObject* pcmsetpositioncallback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 7);
			return __bnm__method__(name, lengthSamples, channels, frequency, stream, pcmreadercallback, pcmsetpositioncallback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_m_PCMReaderCallback(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_m_PCMReaderCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_m_PCMReaderCallback(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_m_PCMReaderCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_m_PCMSetPositionCallback(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_m_PCMSetPositionCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_m_PCMSetPositionCallback(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_m_PCMSetPositionCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InvokePCMReaderCallback_Internal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokePCMReaderCallback_Internal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InvokePCMSetPositionCallback_Internal(int position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokePCMSetPositionCallback_Internal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		
	};
}
