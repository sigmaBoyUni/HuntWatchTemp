#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AstarColor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AstarColor", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T _SolidColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_SolidColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set__SolidColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_SolidColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T _UnwalkableNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_UnwalkableNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set__UnwalkableNode(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_UnwalkableNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T _BoundsHandles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_BoundsHandles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set__BoundsHandles(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_BoundsHandles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T _ConnectionLowLerp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ConnectionLowLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set__ConnectionLowLerp(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_ConnectionLowLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T _ConnectionHighLerp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ConnectionHighLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set__ConnectionHighLerp(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_ConnectionHighLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T _MeshEdgeColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_MeshEdgeColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set__MeshEdgeColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_MeshEdgeColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _AreaColors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_AreaColors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color[] */
		void set__AreaColors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_AreaColors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T SolidColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SolidColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_SolidColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("SolidColor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T UnwalkableNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnwalkableNode");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_UnwalkableNode(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("UnwalkableNode");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T BoundsHandles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BoundsHandles");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_BoundsHandles(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("BoundsHandles");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T ConnectionLowLerp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectionLowLerp");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_ConnectionLowLerp(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("ConnectionLowLerp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T ConnectionHighLerp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectionHighLerp");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_ConnectionHighLerp(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("ConnectionHighLerp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T MeshEdgeColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MeshEdgeColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_MeshEdgeColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("MeshEdgeColor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T AreaColors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AreaColors");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color[] */
		static void set_AreaColors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("AreaColors");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ColorHash() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ColorHash", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T GetAreaColor(BNM::Types::uint area) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAreaColor", 1);
			return __bnm__method__(area);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T GetTagColor(BNM::Types::uint tag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTagColor", 1);
			return __bnm__method__(tag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PushToStatic(BNM::IL2CPP::Il2CppObject* astar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushToStatic", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](astar);
		}
		
	};
}
