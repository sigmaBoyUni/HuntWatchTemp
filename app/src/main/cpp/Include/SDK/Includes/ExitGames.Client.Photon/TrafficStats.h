#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class TrafficStats : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "TrafficStats", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $PackageHeaderSize$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PackageHeaderSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$PackageHeaderSize$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$PackageHeaderSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ReliableCommandCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReliableCommandCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ReliableCommandCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ReliableCommandCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $UnreliableCommandCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnreliableCommandCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$UnreliableCommandCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$UnreliableCommandCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $FragmentCommandCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FragmentCommandCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$FragmentCommandCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FragmentCommandCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ControlCommandCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ControlCommandCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ControlCommandCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ControlCommandCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $TotalPacketCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TotalPacketCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$TotalPacketCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TotalPacketCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $TotalCommandsInPackets$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TotalCommandsInPackets$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$TotalCommandsInPackets$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TotalCommandsInPackets$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ReliableCommandBytes$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReliableCommandBytes$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ReliableCommandBytes$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ReliableCommandBytes$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $UnreliableCommandBytes$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnreliableCommandBytes$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$UnreliableCommandBytes$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$UnreliableCommandBytes$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $FragmentCommandBytes$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FragmentCommandBytes$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$FragmentCommandBytes$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FragmentCommandBytes$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ControlCommandBytes$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ControlCommandBytes$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ControlCommandBytes$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ControlCommandBytes$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $TimestampOfLastAck$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TimestampOfLastAck$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$TimestampOfLastAck$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TimestampOfLastAck$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $TimestampOfLastReliableCommand$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TimestampOfLastReliableCommand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$TimestampOfLastReliableCommand$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TimestampOfLastReliableCommand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PackageHeaderSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PackageHeaderSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PackageHeaderSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PackageHeaderSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ReliableCommandCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReliableCommandCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReliableCommandCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReliableCommandCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_UnreliableCommandCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnreliableCommandCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UnreliableCommandCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnreliableCommandCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_FragmentCommandCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FragmentCommandCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FragmentCommandCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FragmentCommandCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ControlCommandCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ControlCommandCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ControlCommandCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ControlCommandCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalPacketCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalPacketCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TotalPacketCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TotalPacketCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalCommandsInPackets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalCommandsInPackets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TotalCommandsInPackets(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TotalCommandsInPackets", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ReliableCommandBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReliableCommandBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReliableCommandBytes(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReliableCommandBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_UnreliableCommandBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnreliableCommandBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UnreliableCommandBytes(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnreliableCommandBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_FragmentCommandBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FragmentCommandBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FragmentCommandBytes(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FragmentCommandBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ControlCommandBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ControlCommandBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ControlCommandBytes(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ControlCommandBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalCommandCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalCommandCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalCommandBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalCommandBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalPacketBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalPacketBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TimestampOfLastAck() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimestampOfLastAck", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TimestampOfLastAck(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TimestampOfLastAck", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TimestampOfLastReliableCommand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimestampOfLastReliableCommand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TimestampOfLastReliableCommand(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TimestampOfLastReliableCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CountControlCommand(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountControlCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CountReliableOpCommand(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountReliableOpCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CountUnreliableOpCommand(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountUnreliableOpCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CountFragmentOpCommand(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountFragmentOpCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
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
