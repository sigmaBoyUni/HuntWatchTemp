#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRTask

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTask", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVRTask`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> static T FromGuid(BNM::IL2CPP::Il2CppObject* id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromGuid", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: OVRTask`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> static T FromRequest(BNM::Types::ulong id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromRequest", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: OVRTask`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> static T FromResult(void* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromResult", 1);
			return __bnm__method__(result);
		}
		/* @brief Orig Type: OVRTask`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> static T GetExisting(BNM::IL2CPP::Il2CppObject* id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExisting", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: OVRTask`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> static T GetExisting_1(BNM::Types::ulong id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExisting", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetResult(BNM::IL2CPP::Il2CppObject* id, void* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetResult", 2);
			return __bnm__method__(id, result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetResult_1(BNM::Types::ulong id, void* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetResult", 2);
			return __bnm__method__(id, result);
		}
		/* @brief Orig Type: OVRTask`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> static T Get(BNM::IL2CPP::Il2CppObject* id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: OVRTask`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> static T Create(BNM::IL2CPP::Il2CppObject* id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetId(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetId", 1);
			return __bnm__method__($value);
		}
		
	};
}
