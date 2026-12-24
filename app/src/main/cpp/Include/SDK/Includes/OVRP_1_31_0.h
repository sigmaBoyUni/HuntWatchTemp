#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_31_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_31_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetTimeInSeconds(BNM::IL2CPP::Il2CppObject** $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_31_0::ovrp_GetTimeInSeconds");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetColorScaleAndOffset(BNM::Structures::Unity::Vector4 colorScale, BNM::Structures::Unity::Vector4 colorOffset, int applyToAllLayers) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Unity::Vector4, BNM::Structures::Unity::Vector4, int))BNM::GetExternMethod("::OVRP_1_31_0::ovrp_SetColorScaleAndOffset");
			return (T)__bnm__method__(colorScale, colorOffset, applyToAllLayers);
		}
		
	};
}
