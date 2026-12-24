#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SynchronizedParameter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SynchronizedParameter", BNM::Image("PhotonUnityNetworking.dll"));
		}
		
		/* @brief Orig Type: Photon.Pun.PhotonAnimatorView/ParameterType */
		template <typename T = int> T Type() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Pun.PhotonAnimatorView/ParameterType */
		void set_Type(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_Name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
