#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NullTelemetryClient : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NullTelemetryClient", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkerStart(int markerId, int instanceKey, int64_t timestampMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkerStart", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](markerId, instanceKey, timestampMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkerPointCached(int markerId, int nameHandle, int instanceKey, int64_t timestampMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkerPointCached", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](markerId, nameHandle, instanceKey, timestampMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkerAnnotation(int markerId, BNM::Structures::Mono::String* annotationKey, BNM::Structures::Mono::String* annotationValue, int instanceKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkerAnnotation", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](markerId, annotationKey, annotationValue, instanceKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkerEnd(int markerId, short resultTypeId, int instanceKey, int64_t timestampMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkerEnd", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](markerId, resultTypeId, instanceKey, timestampMs);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CreateMarkerHandle(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** nameHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMarkerHandle", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, nameHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DestroyMarkerHandle(int nameHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyMarkerHandle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameHandle);
		}
		
	};
}
