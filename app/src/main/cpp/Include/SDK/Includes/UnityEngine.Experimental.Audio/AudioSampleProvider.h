#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Audio {
			class AudioSampleProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Audio", "AudioSampleProvider", BNM::Image("UnityEngine.AudioModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Experimental.Audio.AudioSampleProvider/SampleFramesHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sampleFramesAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sampleFramesAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Experimental.Audio.AudioSampleProvider/SampleFramesHandler */
				void set_sampleFramesAvailable(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sampleFramesAvailable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Audio.AudioSampleProvider/SampleFramesHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sampleFramesOverflow() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sampleFramesOverflow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Experimental.Audio.AudioSampleProvider/SampleFramesHandler */
				void set_sampleFramesOverflow(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sampleFramesOverflow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvokeSampleFramesAvailable(int sampleFrameCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeSampleFramesAvailable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sampleFrameCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvokeSampleFramesOverflow(int droppedSampleFrameCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeSampleFramesOverflow", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](droppedSampleFrameCount);
				}
				
			};
		}
	}
}
