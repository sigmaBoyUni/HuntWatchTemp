#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class NetworkSimulationSet : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "NetworkSimulationSet", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isSimulationEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isSimulationEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isSimulationEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isSimulationEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outgoingLag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingLag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outgoingLag(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outgoingLag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outgoingJitter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingJitter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outgoingJitter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outgoingJitter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outgoingLossPercentage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outgoingLossPercentage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outgoingLossPercentage(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outgoingLossPercentage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T incomingLag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingLag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_incomingLag(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("incomingLag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T incomingJitter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingJitter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_incomingJitter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("incomingJitter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T incomingLossPercentage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("incomingLossPercentage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_incomingLossPercentage(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("incomingLossPercentage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PeerBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T peerBase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peerBase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.PeerBase */
				void set_peerBase(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("peerBase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Thread */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T netSimThread() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("netSimThread");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Thread */
				void set_netSimThread(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("netSimThread");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.ManualResetEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T NetSimManualResetEvent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetSimManualResetEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.ManualResetEvent */
				void set_NetSimManualResetEvent(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NetSimManualResetEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LostPackagesOut$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LostPackagesOut$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LostPackagesOut$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LostPackagesOut$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LostPackagesIn$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LostPackagesIn$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LostPackagesIn$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LostPackagesIn$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSimulationEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSimulationEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsSimulationEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsSimulationEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OutgoingLag() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutgoingLag", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OutgoingLag(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OutgoingLag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OutgoingJitter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutgoingJitter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OutgoingJitter(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OutgoingJitter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OutgoingLossPercentage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutgoingLossPercentage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OutgoingLossPercentage(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OutgoingLossPercentage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_IncomingLag() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IncomingLag", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IncomingLag(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IncomingLag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_IncomingJitter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IncomingJitter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IncomingJitter(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IncomingJitter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_IncomingLossPercentage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IncomingLossPercentage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IncomingLossPercentage(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IncomingLossPercentage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LostPackagesOut() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LostPackagesOut", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LostPackagesOut(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LostPackagesOut", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LostPackagesIn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LostPackagesIn", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LostPackagesIn(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LostPackagesIn", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
