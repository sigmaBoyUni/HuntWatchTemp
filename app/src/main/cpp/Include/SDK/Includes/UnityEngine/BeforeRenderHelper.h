#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class BeforeRenderHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "BeforeRenderHelper", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.BeforeRenderHelper/OrderBlock> */
		template <typename T = void* /*GENERICTYPE*/> static T s_OrderBlocks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_OrderBlocks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.BeforeRenderHelper/OrderBlock> */
		static void set_s_OrderBlocks(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_OrderBlocks");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetUpdateOrder(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUpdateOrder", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterCallback(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallback", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnregisterCallback(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallback", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Invoke() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 0);
			return __bnm__method__();
		}
		
	};
}
