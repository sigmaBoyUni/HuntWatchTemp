#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ThreadSafeRandom : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ThreadSafeRandom", BNM::Image("Photon3Unity3D.dll"));
		}
		
		/* @brief Orig Type: System.Random */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _r() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_r");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Random */
		static void set__r(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_r");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Next() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Next", 0);
			return __bnm__method__();
		}
		
	};
}
