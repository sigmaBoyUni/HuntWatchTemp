#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ScaleSpring : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ScaleSpring", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kInterval() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kInterval");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kInterval(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kInterval");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kSmallScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kSmallScale");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kSmallScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kSmallScale");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kLargeScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kLargeScale");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kLargeScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kLargeScale");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kMoveDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMoveDistance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kMoveDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kMoveDistance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: BoingKit.Vector3Spring */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_spring() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spring");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BoingKit.Vector3Spring */
		void set_m_spring(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_spring");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_targetScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_targetScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_targetScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_targetScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_lastTickTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lastTickTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_lastTickTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_lastTickTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Tick() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tick", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
