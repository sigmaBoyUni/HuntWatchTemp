#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_0_1_1

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_0_1_1", BNM::Image("Oculus.VR.dll"));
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
		
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetOverlayQuad2(int onTop, int headLocked, BNM::Types::nuint texture, BNM::Types::nuint device, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* scale) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::Types::nuint, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_0_1_1::ovrp_SetOverlayQuad2");
			return (T)__bnm__method__(onTop, headLocked, texture, device, pose, scale);
		}
		
	};
}
