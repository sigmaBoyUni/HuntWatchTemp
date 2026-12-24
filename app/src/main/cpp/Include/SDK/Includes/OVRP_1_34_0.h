#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_34_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_34_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_EnqueueSubmitLayer2(BNM::Types::uint flags, BNM::Types::nuint textureLeft, BNM::Types::nuint textureRight, int layerId, int frameIndex, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* scale, int layerIndex, int overrideTextureRectMatrix, BNM::IL2CPP::Il2CppObject* textureRectMatrix, int overridePerLayerColorScaleAndOffset, BNM::IL2CPP::Il2CppObject* colorScale, BNM::IL2CPP::Il2CppObject* colorOffset) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::nuint, BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_34_0::ovrp_EnqueueSubmitLayer2");
			return (T)__bnm__method__(flags, textureLeft, textureRight, layerId, frameIndex, pose, scale, layerIndex, overrideTextureRectMatrix, textureRectMatrix, overridePerLayerColorScaleAndOffset, colorScale, colorOffset);
		}
		
	};
}
