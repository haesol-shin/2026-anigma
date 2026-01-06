from notification import Notification

def create_alert(msg, sender="Bot", tags=[]):
    tags.append("System")
    note = Notification(msg, tags, sender)
    return note

def send_alert(note):
    print(f">> {note}")