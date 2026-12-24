#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class StartEndModifier : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "StartEndModifier", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T addPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_addPoints(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("addPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.StartEndModifier/Exactness */
		template <typename T = int> T exactStartPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exactStartPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.StartEndModifier/Exactness */
		void set_exactStartPoint(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("exactStartPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.StartEndModifier/Exactness */
		template <typename T = int> T exactEndPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exactEndPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.StartEndModifier/Exactness */
		void set_exactEndPoint(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("exactEndPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T adjustStartPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("adjustStartPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<UnityEngine.Vector3> */
		void set_adjustStartPoint(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("adjustStartPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T connectionBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		void set_connectionBuffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("connectionBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T connectionBufferAddDelegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionBufferAddDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<Pathfinding.GraphNode> */
		void set_connectionBufferAddDelegate(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("connectionBufferAddDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* _p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_p);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T Snap(BNM::IL2CPP::Il2CppObject* path, int mode, bool start, BNM::IL2CPP::Il2CppObject** forceAddPoint, BNM::IL2CPP::Il2CppObject** closestConnectionIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Snap", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, mode, start, forceAddPoint, closestConnectionIndex);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetClampedPoint(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject* hint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClampedPoint", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, hint);
		}
		
	};
}
