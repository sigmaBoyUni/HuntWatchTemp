#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SynchronizedLayer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SynchronizedLayer", BNM::Image("PhotonUnityNetworking.dll"));
		}
		
		/* @brief Orig Type: Photon.Pun.PhotonAnimatorView/SynchronizeType */
		template <typename T = int> T SynchronizeType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SynchronizeType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Pun.PhotonAnimatorView/SynchronizeType */
		void set_SynchronizeType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SynchronizeType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LayerIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LayerIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_LayerIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LayerIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
