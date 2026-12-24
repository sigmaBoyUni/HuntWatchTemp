#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RichPath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RichPath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentPart() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentPart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentPart(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentPart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RichPathPart> */
		template <typename T = void* /*GENERICTYPE*/> T parts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RichPathPart> */
		void set_parts(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("parts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Seeker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T seeker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Seeker */
		void set_seeker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.ITransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T transform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.ITransform */
		void set_transform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("transform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T $Endpoint$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Endpoint$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_$Endpoint$(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$Endpoint$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* seeker, BNM::IL2CPP::Il2CppObject* path, bool mergePartEndpoints, bool simplificationMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seeker, path, mergePartEndpoints, simplificationMode);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_Endpoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Endpoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Endpoint(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Endpoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_CompletedAllParts() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletedAllParts", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsLastPart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLastPart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T NextPart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextPart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.RichPathPart */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentPart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentPart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetRemainingPath(void* /*GENERICTYPE*/ buffer, BNM::Structures::Unity::Vector3 currentPosition, BNM::IL2CPP::Il2CppObject** requiresRepath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemainingPath", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, currentPosition, requiresRepath);
		}
		
	};
}
