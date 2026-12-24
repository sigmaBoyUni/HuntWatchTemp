#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RandomPath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RandomPath", BNM::Image("AstarPathfindingProject.dll"));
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
		/* @brief Orig Type: Pathfinding.PathNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T chosenNodeR() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chosenNodeR");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathNode */
		void set_chosenNodeR(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chosenNodeR");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PathNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T maxGScoreNodeR() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxGScoreNodeR");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathNode */
		void set_maxGScoreNodeR(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("maxGScoreNodeR");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxGScore() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxGScore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxGScore(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxGScore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T aim() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_aim(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("aim");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T nodesEvaluatedRep() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodesEvaluatedRep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_nodesEvaluatedRep(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nodesEvaluatedRep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Random */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rnd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Random */
		void set_rnd(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_FloodingPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FloodingPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasEndPoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasEndPoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.RandomPath */
		template <typename T = Pathfinding::RandomPath*> static T Construct(BNM::Structures::Unity::Vector3 start, int length, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 3);
			return __bnm__method__(start, length, callback);
		}
		/* @brief Orig Type: Pathfinding.RandomPath */
		template <typename T = Pathfinding::RandomPath*> T Setup(BNM::Structures::Unity::Vector3 start, int length, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, length, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReturnPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prepare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		
	};
}
