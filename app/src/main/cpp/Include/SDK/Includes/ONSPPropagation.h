#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPPropagation : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPPropagation", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: ONSPPropagation/PropagationInterface */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CachedInterface() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CachedInterface");
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPPropagation/PropagationInterface */
		static void set_CachedInterface(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CachedInterface");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: ONSPPropagation/PropagationInterface */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Interface_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interface", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: ONSPPropagation/PropagationInterface */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindInterface_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInterface", 0);
			return __bnm__method__();
		}
		
	};
}
