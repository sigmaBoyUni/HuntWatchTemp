#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_79_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_79_0", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set_version(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_ShareSpaces(void* /*POINTER*/ spaces, BNM::Types::uint numSpaces, void* /*POINTER*/ userHandles, BNM::Types::uint numUsers, BNM::IL2CPP::Il2CppObject** requestId) {
			static auto __bnm__method__ = (T(*)(void* /*POINTER*/, BNM::Types::uint, void* /*POINTER*/, BNM::Types::uint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_ShareSpaces");
			return (T)__bnm__method__(spaces, numSpaces, userHandles, numUsers, requestId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SaveSpaceList(void* /*POINTER*/ spaces, BNM::Types::uint numSpaces, int location, BNM::IL2CPP::Il2CppObject** requestId) {
			static auto __bnm__method__ = (T(*)(void* /*POINTER*/, BNM::Types::uint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_SaveSpaceList");
			return (T)__bnm__method__(spaces, numSpaces, location, requestId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSpaceUserId(BNM::IL2CPP::Il2CppObject* spaceUserHandle, BNM::IL2CPP::Il2CppObject** spaceUserId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_GetSpaceUserId");
			return (T)__bnm__method__(spaceUserHandle, spaceUserId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_CreateSpaceUser(BNM::IL2CPP::Il2CppObject* spaceUserId, BNM::IL2CPP::Il2CppObject** spaceUserHandle) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_CreateSpaceUser");
			return (T)__bnm__method__(spaceUserId, spaceUserHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_DestroySpaceUser(BNM::IL2CPP::Il2CppObject* userHandle) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_DestroySpaceUser");
			return (T)__bnm__method__(userHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_LocateSpace2(BNM::IL2CPP::Il2CppObject** location, BNM::IL2CPP::Il2CppObject* space, int trackingOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_LocateSpace2");
			return (T)__bnm__method__(location, space, trackingOrigin);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_DeclareUser(BNM::IL2CPP::Il2CppObject* userId, BNM::IL2CPP::Il2CppObject** userHandle) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_DeclareUser");
			return (T)__bnm__method__(userId, userHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_QplMarkerStart(int markerId, int instanceKey, int64_t timestampMs) {
			static auto __bnm__method__ = (T(*)(int, int, int64_t))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_QplMarkerStart");
			return (T)__bnm__method__(markerId, instanceKey, timestampMs);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_QplMarkerEnd(int markerId, short resultTypeId, int instanceKey, int64_t timestampMs) {
			static auto __bnm__method__ = (T(*)(int, short, int, int64_t))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_QplMarkerEnd");
			return (T)__bnm__method__(markerId, resultTypeId, instanceKey, timestampMs);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_QplMarkerPointCached(int markerId, int nameHandle, int instanceKey, int64_t timestampMs) {
			static auto __bnm__method__ = (T(*)(int, int, int, int64_t))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_QplMarkerPointCached");
			return (T)__bnm__method__(markerId, nameHandle, instanceKey, timestampMs);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_QplMarkerAnnotation(int markerId, BNM::Structures::Mono::String* annotationKey, BNM::Structures::Mono::String* annotationValue, int instanceKey) {
			static auto __bnm__method__ = (T(*)(int, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_QplMarkerAnnotation");
			return (T)__bnm__method__(markerId, annotationKey, annotationValue, instanceKey);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_QplCreateMarkerHandle(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** nameHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_QplCreateMarkerHandle");
			return (T)__bnm__method__(name, nameHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_QplDestroyMarkerHandle(int nameHandle) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_79_0::ovrp_QplDestroyMarkerHandle");
			return (T)__bnm__method__(nameHandle);
		}
		
	};
}
