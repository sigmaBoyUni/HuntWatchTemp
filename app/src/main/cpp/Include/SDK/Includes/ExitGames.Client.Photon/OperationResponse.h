#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class OperationResponse : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "OperationResponse", BNM::Image("Photon3Unity3D.dll"));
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
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T ReturnCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReturnCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set_ReturnCode(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("ReturnCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T DebugMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DebugMessage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_DebugMessage(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DebugMessage");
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
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Types::byte parameterCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameterCode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(BNM::Types::byte parameterCode, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameterCode, $value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToStringFull() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringFull", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
