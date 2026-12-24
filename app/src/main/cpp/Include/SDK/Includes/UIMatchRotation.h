#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UIMatchRotation : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UIMatchRotation", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T referenceTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("referenceTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_referenceTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("referenceTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T threshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_threshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("threshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lerpSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lerpSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lerpSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lerpSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UIMatchRotation/State */
		template <typename T = int> T state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UIMatchRotation/State */
		void set_state(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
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
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T x0z(BNM::Structures::Unity::Vector3 vector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("x0z", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vector);
		}
		
	};
}
