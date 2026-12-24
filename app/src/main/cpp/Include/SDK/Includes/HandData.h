#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HandData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandData", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NumHandJoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumHandJoints");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NumHandJoints(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumHandJoints");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T jointValues() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("jointValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_jointValues(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("jointValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _rootRotX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootRotX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__rootRotX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rootRotX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _rootRotY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootRotY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__rootRotY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rootRotY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _rootRotZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootRotZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__rootRotZ(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rootRotZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _rootRotW() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootRotW");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__rootRotW(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rootRotW");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _rootPosX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootPosX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__rootPosX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rootPosX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _rootPosY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootPosY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__rootPosY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rootPosY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _rootPosZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootPosZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__rootPosZ(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rootPosZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _handedness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handedness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__handedness(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_handedness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetData(void* /*GENERICTYPE*/ joints, BNM::IL2CPP::Il2CppObject* root, int handedness) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetData", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joints, root, handedness);
		}
		
	};
}
