#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRBone : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRBone", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSkeleton/BoneId */
		template <typename T = int> T $Id$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Id$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton/BoneId */
		void set_$Id$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Id$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T $ParentBoneIndex$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ParentBoneIndex$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set_$ParentBoneIndex$(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("$ParentBoneIndex$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Transform$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Transform$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_$Transform$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Transform$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRSkeleton/BoneId */
		template <typename T = int> T get_Id() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Id", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Id(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Id", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T get_ParentBoneIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParentBoneIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ParentBoneIndex(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ParentBoneIndex", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Transform(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Transform", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
