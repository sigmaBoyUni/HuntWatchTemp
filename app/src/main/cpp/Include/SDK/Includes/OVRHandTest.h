#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRHandTest : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRHandTest", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T uiText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uiText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_uiText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("uiText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRHandTest/BoolMonitor> */
		template <typename T = void* /*GENERICTYPE*/> T monitors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("monitors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRHandTest/BoolMonitor> */
		void set_monitors(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("monitors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T data() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.StringBuilder */
		void set_data(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/HandState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T hs_LH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hs_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/HandState */
		void set_hs_LH(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hs_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/HandState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T hs_RH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hs_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/HandState */
		void set_hs_RH(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hs_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Skeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T skel_LH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skel_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Skeleton */
		void set_skel_LH(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("skel_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Skeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T skel_RH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skel_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Skeleton */
		void set_skel_RH(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("skel_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mesh_LH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mesh_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Mesh */
		void set_mesh_LH(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mesh_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mesh_RH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mesh_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Mesh */
		void set_mesh_RH(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mesh_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T result_skel_LH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("result_skel_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_result_skel_LH(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("result_skel_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T result_skel_RH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("result_skel_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_result_skel_RH(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("result_skel_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T result_mesh_LH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("result_mesh_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_result_mesh_LH(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("result_mesh_LH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T result_mesh_RH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("result_mesh_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_result_mesh_RH(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("result_mesh_RH");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T prevConnected() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevConnected");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_prevConnected(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("prevConnected");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHandTest/BoolMonitor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T controllers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controllers");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHandTest/BoolMonitor */
		static void set_controllers(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("controllers");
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
		
	};
}
