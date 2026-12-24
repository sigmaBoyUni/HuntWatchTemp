#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class PathTypesDemo : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "PathTypesDemo", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Examples.PathTypesDemo/DemoMode */
			template <typename T = int> T activeDemo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeDemo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Examples.PathTypesDemo/DemoMode */
			void set_activeDemo(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activeDemo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T start() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set_start(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T end() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("end");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set_end(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("end");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T pathOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_pathOffset(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("pathOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lineMat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineMat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_lineMat(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lineMat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T squareMat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("squareMat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_squareMat(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("squareMat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T lineWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_lineWidth(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lineWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T searchLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("searchLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_searchLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("searchLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T spread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_spread(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("spread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T aimStrength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aimStrength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_aimStrength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("aimStrength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Path */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lastPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Path */
			void set_lastPath(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.FloodPath */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lastFloodPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastFloodPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.FloodPath */
			void set_lastFloodPath(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastFloodPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
			template <typename T = void* /*GENERICTYPE*/> T lastRender() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastRender");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
			void set_lastRender(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lastRender");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T multipoints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("multipoints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			void set_multipoints(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("multipoints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPathComplete(BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearPrevious() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPrevious", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DemoPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DemoPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DemoMultiTargetPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DemoMultiTargetPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DemoConstantPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DemoConstantPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
