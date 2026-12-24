#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class VersionedMonoBehaviour : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "VersionedMonoBehaviour", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_version(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T OnUpgradeSerializedData(int version, bool unityThread) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpgradeSerializedData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version, unityThread);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IVersionedMonoBehaviourInternal_UpgradeFromUnityThread() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IVersionedMonoBehaviourInternal.UpgradeFromUnityThread", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
