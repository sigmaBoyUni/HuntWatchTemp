#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SurfaceImpactFX : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SurfaceImpactFX", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T startingGravityModifier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startingGravityModifier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_startingGravityModifier(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("startingGravityModifier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T startingScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startingScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_startingScale(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("startingScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GatherDefaults() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GatherDefaults", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetScale(float scale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scale);
		}
		
	};
}
