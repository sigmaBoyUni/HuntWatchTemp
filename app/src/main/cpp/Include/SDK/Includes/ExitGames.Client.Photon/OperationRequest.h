#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class OperationRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "OperationRequest", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T OperationCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OperationCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_OperationCode(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("OperationCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ParameterDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Parameters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Parameters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.ParameterDictionary */
				void set_Parameters(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Parameters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
