#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Qpl

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Qpl", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DefaultInstanceKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultInstanceKey");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_DefaultInstanceKey(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultInstanceKey");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T AutoSetTimestampMs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoSetTimestampMs");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		static void set_AutoSetTimestampMs(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("AutoSetTimestampMs");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T AutoSetTimeoutMs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoSetTimeoutMs");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_AutoSetTimeoutMs(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AutoSetTimeoutMs");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MarkerStart(int markerId, int instanceKey, int64_t timestampMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkerStart", 3);
			return __bnm__method__(markerId, instanceKey, timestampMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MarkerEnd(int markerId, short resultTypeId, int instanceKey, int64_t timestampMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkerEnd", 4);
			return __bnm__method__(markerId, resultTypeId, instanceKey, timestampMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MarkerPointCached(int markerId, int nameHandle, int instanceKey, int64_t timestampMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkerPointCached", 4);
			return __bnm__method__(markerId, nameHandle, instanceKey, timestampMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MarkerAnnotation(int markerId, BNM::Structures::Mono::String* annotationKey, BNM::Structures::Mono::String* annotationValue, int instanceKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkerAnnotation", 4);
			return __bnm__method__(markerId, annotationKey, annotationValue, instanceKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CreateMarkerHandle(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** nameHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMarkerHandle", 2);
			return __bnm__method__(name, nameHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroyMarkerHandle(int nameHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyMarkerHandle", 1);
			return __bnm__method__(nameHandle);
		}
		
	};
}
