#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_29_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_29_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetLayerAndroidSurfaceObject(int layerId, BNM::IL2CPP::Il2CppObject* surfaceObject) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_29_0::ovrp_GetLayerAndroidSurfaceObject");
			return (T)__bnm__method__(layerId, surfaceObject);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetHeadPoseModifier(BNM::IL2CPP::Il2CppObject* relativeRotation, BNM::IL2CPP::Il2CppObject* relativeTranslation) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_29_0::ovrp_SetHeadPoseModifier");
			return (T)__bnm__method__(relativeRotation, relativeTranslation);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetHeadPoseModifier(BNM::IL2CPP::Il2CppObject** relativeRotation, BNM::IL2CPP::Il2CppObject** relativeTranslation) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_29_0::ovrp_GetHeadPoseModifier");
			return (T)__bnm__method__(relativeRotation, relativeTranslation);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetNodePoseStateRaw(int stepId, int frameIndex, int nodeId, BNM::IL2CPP::Il2CppObject** nodePoseState) {
			static auto __bnm__method__ = (T(*)(int, int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_29_0::ovrp_GetNodePoseStateRaw");
			return (T)__bnm__method__(stepId, frameIndex, nodeId, nodePoseState);
		}
		
	};
}
