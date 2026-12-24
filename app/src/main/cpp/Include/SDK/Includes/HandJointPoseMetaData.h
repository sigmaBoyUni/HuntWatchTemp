#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HandJointPoseMetaData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandJointPoseMetaData", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.Input.HandFinger */
		template <typename T = int> T Finger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Finger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Input.HandFinger */
		void set_Finger(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Finger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
		template <typename T = int> T JointId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JointId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Input.HandJointId */
		void set_JointId(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("JointId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T Velocities() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Velocities");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_Velocities(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Velocities");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T _previousPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<UnityEngine.Vector3> */
		void set__previousPosition(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_previousPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _lastWritePos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastWritePos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__lastWritePos(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastWritePos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _bufferLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__bufferLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bufferLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BufferNewValue(BNM::IL2CPP::Il2CppObject* newPose, float delta) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BufferNewValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPose, delta);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetAverageVelocityVector() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAverageVelocityVector", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetSpeedsBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetSpeedsBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
