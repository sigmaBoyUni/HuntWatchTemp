#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace XR {
		namespace Samples {
			class SampleMetadata : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.XR.Samples", "SampleMetadata", BNM::Image("Oculus.VR.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _timestampOpen() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timestampOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__timestampOpen(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_timestampOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendEvent(int eventType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventType);
				}
				
			};
		}
	}
}
