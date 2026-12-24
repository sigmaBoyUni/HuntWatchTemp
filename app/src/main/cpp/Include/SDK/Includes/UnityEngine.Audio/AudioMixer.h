#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Audio {
		class AudioMixer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Audio", "AudioMixer", BNM::Image("UnityEngine.AudioModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TransitionToSnapshot(BNM::IL2CPP::Il2CppObject* snapshot, float timeToReach) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransitionToSnapshot", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapshot, timeToReach);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TransitionToSnapshotInternal(BNM::IL2CPP::Il2CppObject* snapshot, float timeToReach) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine.Audio::AudioMixer::TransitionToSnapshotInternal");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, snapshot, timeToReach);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TransitionToSnapshots(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* snapshots, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* weights, float timeToReach) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, float))BNM::GetExternMethod("UnityEngine.Audio::AudioMixer::TransitionToSnapshots");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, snapshots, weights, timeToReach);
			}
			
		};
	}
}
