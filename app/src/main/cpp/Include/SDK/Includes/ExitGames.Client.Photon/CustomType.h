#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class CustomType : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "CustomType", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T Code() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_Code(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T Type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_Type(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("Type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.SerializeMethod */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SerializeFunction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SerializeFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.SerializeMethod */
				void set_SerializeFunction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SerializeFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DeserializeMethod */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeFunction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeserializeFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.DeserializeMethod */
				void set_DeserializeFunction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DeserializeFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.SerializeStreamMethod */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SerializeStreamFunction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SerializeStreamFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.SerializeStreamMethod */
				void set_SerializeStreamFunction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SerializeStreamFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DeserializeStreamMethod */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeStreamFunction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeserializeStreamFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.DeserializeStreamMethod */
				void set_DeserializeStreamFunction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DeserializeStreamFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
