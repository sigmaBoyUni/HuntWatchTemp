#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FingerStatus : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FingerStatus", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Locked() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Locked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_Locked(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Locked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Selecting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Selecting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_Selecting(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Selecting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Joints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Joints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[] */
		void set_Joints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Joints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Pose[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T LocalJoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LocalJoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Pose[] */
		void set_LocalJoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LocalJoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T CurlValueAtLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurlValueAtLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_CurlValueAtLock(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("CurlValueAtLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Timer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Timer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Timer(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Timer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
