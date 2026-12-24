#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SpawnPoint : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpawnPoint", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: SpawnPoint/Level */
		template <typename T = int> T level() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("level");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: SpawnPoint/Level */
		void set_level(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("level");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaGeoHideShowTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T geoTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("geoTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaGeoHideShowTrigger */
		void set_geoTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("geoTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T startSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_startSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("startSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
