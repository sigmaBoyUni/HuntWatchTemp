#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		namespace Sampled {
			class Agent : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.RVO.Sampled", "Agent", BNM::Image("AstarPathfindingProject.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T radius() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("radius");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_radius(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("radius");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T height() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_height(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T desiredSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("desiredSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_desiredSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("desiredSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T maxSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_maxSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T agentTimeHorizon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agentTimeHorizon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_agentTimeHorizon(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("agentTimeHorizon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T obstacleTimeHorizon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obstacleTimeHorizon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_obstacleTimeHorizon(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("obstacleTimeHorizon");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T locked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_locked(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("locked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
				template <typename T = int> T layer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.RVO.RVOLayer */
				void set_layer(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
				template <typename T = int> T collidesWith() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidesWith");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.RVO.RVOLayer */
				void set_collidesWith(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("collidesWith");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T maxNeighbours() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxNeighbours");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_maxNeighbours(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxNeighbours");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T position() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("position");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_position(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("position");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T elevationCoordinate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elevationCoordinate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_elevationCoordinate(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("elevationCoordinate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T currentVelocity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_currentVelocity(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("currentVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T desiredTargetPointInVelocitySpace() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("desiredTargetPointInVelocitySpace");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_desiredTargetPointInVelocitySpace(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("desiredTargetPointInVelocitySpace");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T desiredVelocity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("desiredVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_desiredVelocity(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("desiredVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T nextTargetPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextTargetPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_nextTargetPoint(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("nextTargetPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T nextDesiredSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextDesiredSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_nextDesiredSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("nextDesiredSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T nextMaxSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextMaxSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_nextMaxSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("nextMaxSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T collisionNormal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionNormal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_collisionNormal(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("collisionNormal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T manuallyControlled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("manuallyControlled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_manuallyControlled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("manuallyControlled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T debugDraw() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugDraw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_debugDraw(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debugDraw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T $Position$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Position$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_$Position$(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$Position$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $ElevationCoordinate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ElevationCoordinate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$ElevationCoordinate$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$ElevationCoordinate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T $CalculatedTargetPoint$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CalculatedTargetPoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_$CalculatedTargetPoint$(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$CalculatedTargetPoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $CalculatedSpeed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CalculatedSpeed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$CalculatedSpeed$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$CalculatedSpeed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $Locked$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Locked$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$Locked$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Locked$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $Radius$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Radius$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$Radius$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Radius$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $Height$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Height$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$Height$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Height$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $AgentTimeHorizon$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AgentTimeHorizon$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$AgentTimeHorizon$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$AgentTimeHorizon$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $ObstacleTimeHorizon$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ObstacleTimeHorizon$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$ObstacleTimeHorizon$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$ObstacleTimeHorizon$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $MaxNeighbours$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MaxNeighbours$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$MaxNeighbours$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$MaxNeighbours$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $NeighbourCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$NeighbourCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$NeighbourCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$NeighbourCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
				template <typename T = int> T $Layer$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Layer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.RVO.RVOLayer */
				void set_$Layer$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Layer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
				template <typename T = int> T $CollidesWith$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CollidesWith$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.RVO.RVOLayer */
				void set_$CollidesWith$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CollidesWith$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $Priority$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Priority$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$Priority$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Priority$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $PreCalculationCallback$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PreCalculationCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_$PreCalculationCallback$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$PreCalculationCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.RVO.Sampled.Agent */
				template <typename T = Pathfinding::RVO::Sampled::Agent*> T next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.RVO.Sampled.Agent */
				void set_next(Pathfinding::RVO::Sampled::Agent* value) {
					static BNM::Field<Pathfinding::RVO::Sampled::Agent*> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T calculatedSpeed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calculatedSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_calculatedSpeed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("calculatedSpeed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T calculatedTargetPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calculatedTargetPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_calculatedTargetPoint(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("calculatedTargetPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.RVO.Simulator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T simulator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simulator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.RVO.Simulator */
				void set_simulator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("simulator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.Sampled.Agent> */
				template <typename T = void* /*GENERICTYPE*/> T neighbours() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("neighbours");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.Sampled.Agent> */
				void set_neighbours(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("neighbours");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T neighbourDists() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("neighbourDists");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Single> */
				void set_neighbourDists(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("neighbourDists");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
				template <typename T = void* /*GENERICTYPE*/> T obstaclesBuffered() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obstaclesBuffered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
				void set_obstaclesBuffered(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("obstaclesBuffered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
				template <typename T = void* /*GENERICTYPE*/> T obstacles() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obstacles");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
				void set_obstacles(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("obstacles");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T DesiredVelocityWeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DesiredVelocityWeight");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_DesiredVelocityWeight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("DesiredVelocityWeight");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T WallWeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WallWeight");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_WallWeight(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("WallWeight");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T get_Position() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Position(BNM::Structures::Unity::Vector2 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Position", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ElevationCoordinate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElevationCoordinate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ElevationCoordinate(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ElevationCoordinate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T get_CalculatedTargetPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CalculatedTargetPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CalculatedTargetPoint(BNM::Structures::Unity::Vector2 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CalculatedTargetPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_CalculatedSpeed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CalculatedSpeed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CalculatedSpeed(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CalculatedSpeed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Locked() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Locked", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Locked(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Locked", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Radius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Radius(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Radius", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Height() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Height", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Height(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Height", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_AgentTimeHorizon() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AgentTimeHorizon", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AgentTimeHorizon(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AgentTimeHorizon", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ObstacleTimeHorizon() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObstacleTimeHorizon", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ObstacleTimeHorizon(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ObstacleTimeHorizon", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaxNeighbours() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxNeighbours", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaxNeighbours(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxNeighbours", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_NeighbourCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NeighbourCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_NeighbourCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NeighbourCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
				template <typename T = int> T get_Layer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Layer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Layer(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Layer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
				template <typename T = int> T get_CollidesWith() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CollidesWith", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CollidesWith(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CollidesWith", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_DebugDraw() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DebugDraw", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DebugDraw(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DebugDraw", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Priority() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Priority", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Priority(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Priority", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PreCalculationCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PreCalculationCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PreCalculationCallback(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PreCalculationCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTarget(BNM::Structures::Unity::Vector2 targetPoint, float desiredSpeed, float maxSpeed) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTarget", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPoint, desiredSpeed, maxSpeed);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCollisionNormal(BNM::Structures::Unity::Vector2 normal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCollisionNormal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normal);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ForceSetVelocity(BNM::Structures::Unity::Vector2 velocity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceSetVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](velocity);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
				template <typename T = void* /*GENERICTYPE*/> T get_NeighbourObstacles() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NeighbourObstacles", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BufferSwitch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferSwitch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PreCalculation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreCalculation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PostCalculation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostCalculation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CalculateNeighbours() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNeighbours", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Sqr(float x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sqr", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T InsertAgentNeighbour(Pathfinding::RVO::Sampled::Agent* agent, float rangeSq) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAgentNeighbour", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](agent, rangeSq);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T FromXZ(BNM::Structures::Unity::Vector2 p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXZ", 1);
					return __bnm__method__(p);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T ToXZ(BNM::Structures::Unity::Vector3 p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXZ", 1);
					return __bnm__method__(p);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T To2D(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject** elevation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("To2D", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, elevation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DrawVO(BNM::Structures::Unity::Vector2 circleCenter, float radius, BNM::Structures::Unity::Vector2 origin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawVO", 3);
					return __bnm__method__(circleCenter, radius, origin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CalculateVelocity(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T Rainbow(float v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rainbow", 1);
					return __bnm__method__(v);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateObstacleVOs(BNM::IL2CPP::Il2CppObject* vos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateObstacleVOs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateNeighbourAgentVOs(BNM::IL2CPP::Il2CppObject* vos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateNeighbourAgentVOs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vos);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T GradientDescent(BNM::IL2CPP::Il2CppObject* vos, BNM::Structures::Unity::Vector2 sampleAround1, BNM::Structures::Unity::Vector2 sampleAround2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GradientDescent", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vos, sampleAround1, sampleAround2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T BiasDesiredVelocity(BNM::IL2CPP::Il2CppObject* vos, BNM::IL2CPP::Il2CppObject* desiredVelocity, BNM::IL2CPP::Il2CppObject* targetPointInVelocitySpace, float maxBiasRadians) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BiasDesiredVelocity", 4);
					return __bnm__method__(vos, desiredVelocity, targetPointInVelocitySpace, maxBiasRadians);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T EvaluateGradient(BNM::IL2CPP::Il2CppObject* vos, BNM::Structures::Unity::Vector2 p, BNM::IL2CPP::Il2CppObject** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateGradient", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vos, p, $value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T Trace(BNM::IL2CPP::Il2CppObject* vos, BNM::Structures::Unity::Vector2 p, BNM::IL2CPP::Il2CppObject** score) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trace", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vos, p, score);
				}
				
			};
		}
	}
}
