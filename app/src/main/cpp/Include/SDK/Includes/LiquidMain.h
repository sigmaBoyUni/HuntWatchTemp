#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LiquidMain : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LiquidMain", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PlaneMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlaneMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_PlaneMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PlaneMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Effector() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Effector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_Effector(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Effector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kPlaneMeshCellSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kPlaneMeshCellSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kPlaneMeshCellSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kPlaneMeshCellSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kNumInstancedPlaneCellPerDrawCall() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNumInstancedPlaneCellPerDrawCall");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kNumInstancedPlaneCellPerDrawCall(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kNumInstancedPlaneCellPerDrawCall");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kNumMovingEffectors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNumMovingEffectors");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kNumMovingEffectors(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kNumMovingEffectors");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kMovingEffectorPhaseSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMovingEffectorPhaseSpeed");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kMovingEffectorPhaseSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kMovingEffectorPhaseSpeed");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kNumPlaneCells() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNumPlaneCells");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kNumPlaneCells(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kNumPlaneCells");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kPlaneMeshResolution() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kPlaneMeshResolution");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kPlaneMeshResolution(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kPlaneMeshResolution");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_planeMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_planeMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set_m_planeMesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_planeMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4[][] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_aaInstancedPlaneCellMatrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_aaInstancedPlaneCellMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Matrix4x4[][] */
		void set_m_aaInstancedPlaneCellMatrix(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_aaInstancedPlaneCellMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_aMovingEffector() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_aMovingEffector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_m_aMovingEffector(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_aMovingEffector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_aMovingEffectorPhase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_aMovingEffectorPhase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_m_aMovingEffectorPhase(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_aMovingEffectorPhase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetEffector(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetEffector", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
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
