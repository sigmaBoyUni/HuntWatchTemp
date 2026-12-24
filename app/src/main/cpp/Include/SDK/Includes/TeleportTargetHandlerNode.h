#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportTargetHandlerNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportTargetHandlerNode", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T LOSOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOSOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_LOSOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LOSOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TeleportLayerMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TeleportLayerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_TeleportLayerMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TeleportLayerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ConsiderTeleport(BNM::Structures::Unity::Vector3 start, BNM::IL2CPP::Il2CppObject* end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsiderTeleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		
	};
}
