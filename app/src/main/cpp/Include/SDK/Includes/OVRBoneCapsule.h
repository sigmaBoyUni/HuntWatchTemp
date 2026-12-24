#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRBoneCapsule : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRBoneCapsule", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T $BoneIndex$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BoneIndex$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set_$BoneIndex$(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("$BoneIndex$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rigidbody */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $CapsuleRigidbody$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CapsuleRigidbody$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rigidbody */
		void set_$CapsuleRigidbody$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CapsuleRigidbody$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.CapsuleCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $CapsuleCollider$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CapsuleCollider$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.CapsuleCollider */
		void set_$CapsuleCollider$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CapsuleCollider$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T get_BoneIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BoneIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_BoneIndex(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BoneIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Rigidbody */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CapsuleRigidbody() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CapsuleRigidbody", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_CapsuleRigidbody(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CapsuleRigidbody", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.CapsuleCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CapsuleCollider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CapsuleCollider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_CapsuleCollider(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CapsuleCollider", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
