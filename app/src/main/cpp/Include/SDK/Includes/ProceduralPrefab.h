#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ProceduralPrefab : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ProceduralPrefab", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T prefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_prefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T density() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("density");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_density(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("density");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T perlin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("perlin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_perlin(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("perlin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T perlinPower() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("perlinPower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_perlinPower(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("perlinPower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T perlinOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("perlinOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_perlinOffset(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("perlinOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T perlinScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("perlinScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_perlinScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("perlinScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T random() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("random");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_random(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("random");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Examples.ProceduralWorld/RotationRandomness */
		template <typename T = int> T randomRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("randomRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Examples.ProceduralWorld/RotationRandomness */
		void set_randomRotation(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("randomRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T singleFixed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("singleFixed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_singleFixed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("singleFixed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
