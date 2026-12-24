#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_28_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_28_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetDominantHand(int* dominantHand) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_28_0::ovrp_GetDominantHand");
			return (T)__bnm__method__(dominantHand);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SendEvent(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* param) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("::OVRP_1_28_0::ovrp_SendEvent");
			return (T)__bnm__method__(name, param);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_EnqueueSetupLayer2(BNM::IL2CPP::Il2CppObject* desc, int compositionDepth, BNM::Types::nuint layerId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_28_0::ovrp_EnqueueSetupLayer2");
			return (T)__bnm__method__(desc, compositionDepth, layerId);
		}
		
	};
}
