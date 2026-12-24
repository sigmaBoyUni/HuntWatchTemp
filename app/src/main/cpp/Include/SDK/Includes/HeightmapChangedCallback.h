#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HeightmapChangedCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HeightmapChangedCallback", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* terrain, BNM::IL2CPP::Il2CppObject* heightRegion, bool synched) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](terrain, heightRegion, synched);
		}
		
	};
}
