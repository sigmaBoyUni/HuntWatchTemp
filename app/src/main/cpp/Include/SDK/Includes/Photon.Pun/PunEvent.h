#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PunEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PunEvent", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T RPC() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RPC");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_RPC(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("RPC");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SendSerialize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendSerialize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SendSerialize(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SendSerialize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Instantiation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instantiation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Instantiation(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Instantiation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CloseConnection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CloseConnection");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CloseConnection(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CloseConnection");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Destroy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Destroy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Destroy(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Destroy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T RemoveCachedRPCs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RemoveCachedRPCs");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_RemoveCachedRPCs(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("RemoveCachedRPCs");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SendSerializeReliable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendSerializeReliable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SendSerializeReliable(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SendSerializeReliable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T DestroyPlayer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DestroyPlayer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_DestroyPlayer(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("DestroyPlayer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T OwnershipRequest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OwnershipRequest");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_OwnershipRequest(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("OwnershipRequest");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T OwnershipTransfer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OwnershipTransfer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_OwnershipTransfer(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("OwnershipTransfer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T VacantViewIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VacantViewIds");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_VacantViewIds(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("VacantViewIds");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T OwnershipUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OwnershipUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_OwnershipUpdate(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("OwnershipUpdate");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
