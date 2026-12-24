#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class JointVelocityFeatureConfig : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "JointVelocityFeatureConfig", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/RelativeTo */
		template <typename T = int> T _relativeTo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relativeTo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/RelativeTo */
		void set__relativeTo(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_relativeTo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/WorldAxis */
		template <typename T = int> T _worldAxis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_worldAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/WorldAxis */
		void set__worldAxis(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_worldAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/HandAxis */
		template <typename T = int> T _handAxis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/HandAxis */
		void set__handAxis(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_handAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/HeadAxis */
		template <typename T = int> T _headAxis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_headAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/HeadAxis */
		void set__headAxis(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_headAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/RelativeTo */
		template <typename T = int> T get_RelativeTo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RelativeTo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/WorldAxis */
		template <typename T = int> T get_WorldAxis() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WorldAxis", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/HandAxis */
		template <typename T = int> T get_HandAxis() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandAxis", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/HeadAxis */
		template <typename T = int> T get_HeadAxis() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HeadAxis", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
