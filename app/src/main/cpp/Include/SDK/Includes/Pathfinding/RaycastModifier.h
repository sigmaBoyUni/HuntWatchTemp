#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RaycastModifier : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RaycastModifier", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useRaycasting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useRaycasting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useRaycasting(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useRaycasting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_mask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T thickRaycast() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thickRaycast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_thickRaycast(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("thickRaycast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T thickRaycastRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thickRaycastRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_thickRaycastRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("thickRaycastRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T use2DPhysics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("use2DPhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_use2DPhysics(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("use2DPhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T raycastOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycastOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_raycastOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("raycastOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useGraphRaycasting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useGraphRaycasting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useGraphRaycasting(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useGraphRaycasting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RaycastModifier/Quality */
		template <typename T = int> T quality() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("quality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RaycastModifier/Quality */
		void set_quality(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("quality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T iterationsByQuality() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iterationsByQuality");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		static void set_iterationsByQuality(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("iterationsByQuality");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> static T buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		static void set_buffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DPCosts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DPCosts");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		static void set_DPCosts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("DPCosts");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DPParents() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DPParents");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		static void set_DPParents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("DPParents");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RaycastModifier/Filter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cachedFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RaycastModifier/Filter */
		void set_cachedFilter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cachedNNConstraint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedNNConstraint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NNConstraint */
		void set_cachedNNConstraint(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedNNConstraint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T ApplyGreedy(BNM::IL2CPP::Il2CppObject* p, void* /*GENERICTYPE*/ points, void* /*GENERICTYPE*/ filter, BNM::IL2CPP::Il2CppObject* nnConstraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyGreedy", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, points, filter, nnConstraint);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T ApplyDP(BNM::IL2CPP::Il2CppObject* p, void* /*GENERICTYPE*/ points, void* /*GENERICTYPE*/ filter, BNM::IL2CPP::Il2CppObject* nnConstraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyDP", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, points, filter, nnConstraint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateLine(BNM::IL2CPP::Il2CppObject* n1, BNM::IL2CPP::Il2CppObject* n2, BNM::Structures::Unity::Vector3 v1, BNM::Structures::Unity::Vector3 v2, void* /*GENERICTYPE*/ filter, BNM::IL2CPP::Il2CppObject* nnConstraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateLine", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n1, n2, v1, v2, filter, nnConstraint);
		}
		
	};
}
