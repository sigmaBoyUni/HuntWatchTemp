#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ImplosionExplosionMain : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ImplosionExplosionMain", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: BoingKit.BoingReactorField */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReactorField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReactorField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BoingKit.BoingReactorField */
		void set_ReactorField(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ReactorField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Diamond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Diamond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_Diamond(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Diamond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NumDiamonds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumDiamonds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_NumDiamonds(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumDiamonds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kNumInstancedBushesPerDrawCall() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNumInstancedBushesPerDrawCall");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kNumInstancedBushesPerDrawCall(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kNumInstancedBushesPerDrawCall");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4[][] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_aaInstancedDiamondMatrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_aaInstancedDiamondMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Matrix4x4[][] */
		void set_m_aaInstancedDiamondMatrix(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_aaInstancedDiamondMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_diamondMaterialProps() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_diamondMaterialProps");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
		void set_m_diamondMaterialProps(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_diamondMaterialProps");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
