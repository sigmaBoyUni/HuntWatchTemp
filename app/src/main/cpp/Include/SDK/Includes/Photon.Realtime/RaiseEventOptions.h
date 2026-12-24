#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class RaiseEventOptions : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "RaiseEventOptions", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.RaiseEventOptions */
			template <typename T = Photon::Realtime::RaiseEventOptions*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RaiseEventOptions */
			static void set_Default(Photon::Realtime::RaiseEventOptions* value) {
				static BNM::Field<Photon::Realtime::RaiseEventOptions*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.EventCaching */
			template <typename T = BNM::Types::byte> T CachingOption() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CachingOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.EventCaching */
			void set_CachingOption(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CachingOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T InterestGroup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterestGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_InterestGroup(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("InterestGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T TargetActors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetActors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_TargetActors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("TargetActors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.ReceiverGroup */
			template <typename T = BNM::Types::byte> T Receivers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Receivers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.ReceiverGroup */
			void set_Receivers(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Receivers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T SequenceChannel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SequenceChannel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_SequenceChannel(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SequenceChannel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.WebFlags */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.WebFlags */
			void set_Flags(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
