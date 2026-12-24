#pragma once
#include <BNMIncludes.hpp>

namespace OVRTouchSample {
	class HandPose : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRTouchSample", "HandPose", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_allowPointing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_allowPointing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_allowPointing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_allowPointing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_allowThumbsUp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_allowThumbsUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_allowThumbsUp(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_allowThumbsUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTouchSample.HandPoseId */
		template <typename T = int> T m_poseId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_poseId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTouchSample.HandPoseId */
		void set_m_poseId(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_poseId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AllowPointing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowPointing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AllowThumbsUp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowThumbsUp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRTouchSample.HandPoseId */
		template <typename T = int> T get_PoseId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PoseId", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
